// Original: setMaxCommandHistorySize
// Cleaned: setMaxCommandHistorySize
// Address: 0x083F5060


/* dice::ref2::io::OldConsole::setMaxCommandHistorySize(int) */

void __thiscall dice::ref2::io::OldConsole::setMaxCommandHistorySize(OldConsole *this,int param_1)

{
  *(int *)(this + 0x5c) = param_1;
  while (*(uint *)(this + 0x2c) <
         (uint)((*(int *)(this + 0x4c) - *(int *)(this + 0x50) >> 2) + -0x80 +
                (*(int *)(this + 0x58) - *(int *)(this + 0x48) >> 2) * 0x80 +
               (*(int *)(this + 0x44) - *(int *)(this + 0x3c) >> 2))) {
    if (*(int **)(this + 0x3c) == (int *)(*(int *)(this + 0x44) + -4)) {
      std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
                ((deque<std::string,std::allocator<std::string>> *)(this + 0x34));
    }
    else {
      std::string::_Rep::_M_dispose((allocator *)(**(int **)(this + 0x3c) + -0xc));
      *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 4;
    }
  }
  return;
}

