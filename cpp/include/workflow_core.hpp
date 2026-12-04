#pragma once
#include <stdint.h>
namespace workflow_core {
enum State { DRAFT=0, SUBMITTED=1, APPROVED=2, REJECTED=3 };
enum Role { AUTHOR=0, REVIEWER=1, ADMIN=2 };
class Run {
  State state_; uint32_t revision_;
public:
  Run():state_(DRAFT),revision_(0){}
  State state() const{return state_;}
  uint32_t revision() const{return revision_;}
  bool apply(State target,Role role,uint32_t expected){
    if(expected!=revision_ || revision_==UINT32_MAX) return false;
    bool allowed=false;
    if(state_==DRAFT && target==SUBMITTED && (role==AUTHOR||role==ADMIN)) allowed=true;
    if(state_==SUBMITTED && (target==APPROVED||target==REJECTED) && (role==REVIEWER||role==ADMIN)) allowed=true;
    if(!allowed) return false;
    state_=target; ++revision_; return true;
  }
};
}
