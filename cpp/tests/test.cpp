#include "workflow_core.hpp"
#include <cassert>
int main(){ workflow_core::Run r; assert(!r.apply(workflow_core::APPROVED,workflow_core::ADMIN,0)); assert(r.apply(workflow_core::SUBMITTED,workflow_core::AUTHOR,0)); assert(!r.apply(workflow_core::APPROVED,workflow_core::AUTHOR,1)); assert(!r.apply(workflow_core::APPROVED,workflow_core::REVIEWER,0)); assert(r.apply(workflow_core::APPROVED,workflow_core::REVIEWER,1)); assert(r.state()==workflow_core::APPROVED && r.revision()==2); assert(!r.apply(workflow_core::REJECTED,workflow_core::ADMIN,2)); }
