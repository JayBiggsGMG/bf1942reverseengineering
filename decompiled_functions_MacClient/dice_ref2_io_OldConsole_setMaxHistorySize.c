/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::setMaxHistorySize
 * Entry: 0029c884
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::setMaxHistorySize(int) */

void __thiscall dice::ref2::io::OldConsole::setMaxHistorySize(OldConsole *this,int param_1)

{
  *(int *)(this + 0x1c) = param_1;
  while (*(uint *)(this + 0x1c) < *(uint *)(this + 0x18)) {
    std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
              ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)(this + 4));
  }
  return;
}


