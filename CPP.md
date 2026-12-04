# C++11 workflow transition companion

A bounded state machine demonstrates draft, submit, approve and reject transitions with role checks and optimistic revision validation. Failed or stale commands leave state unchanged.

Build: `cmake -S cpp -B build -DCMAKE_BUILD_TYPE=Debug && cmake --build build && ctest --test-dir build`.

This intentionally small portable core is not equivalent to the Python version's immutable JSON definitions, guard expressions, data patches, SQLite transactions, actor authentication, command receipts or history. Integrators must authenticate roles and persist state transactionally. Host-tested algorithm only; no external actions are executed.
