/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::setMaxCommandHistorySize
 * Entry: 0029c8cc
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::setMaxCommandHistorySize(int) */

void __thiscall dice::ref2::io::OldConsole::setMaxCommandHistorySize(OldConsole *this,int param_1)

{
  *(int *)(this + 0x3c) = param_1;
  while (*(uint *)(this + 0x1c) < *(uint *)(this + 0x38)) {
    std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
              ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)(this + 0x24))
    ;
  }
  return;
}


