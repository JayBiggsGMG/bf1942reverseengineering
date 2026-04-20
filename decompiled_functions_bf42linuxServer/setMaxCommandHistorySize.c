// Original: setMaxCommandHistorySize
// Cleaned: setMaxCommandHistorySize
// Address: 0x08351210


/* dice::ref2::console::InteractiveConsole::setMaxCommandHistorySize(int) */

void __thiscall
dice::ref2::console::InteractiveConsole::setMaxCommandHistorySize
          (InteractiveConsole *this,int param_1)

{
  *(int *)(this + 0x58) = param_1;
  while (*(uint *)(this + 0x2c) <
         (uint)((*(int *)(this + 0x48) - *(int *)(this + 0x4c) >> 2) + -0x80 +
                (*(int *)(this + 0x54) - *(int *)(this + 0x44) >> 2) * 0x80 +
               (*(int *)(this + 0x40) - *(int *)(this + 0x38) >> 2))) {
    if (*(int **)(this + 0x38) == (int *)(*(int *)(this + 0x40) + -4)) {
      std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
                ((deque<std::string,std::allocator<std::string>> *)(this + 0x30));
    }
    else {
      std::string::_Rep::_M_dispose((allocator *)(**(int **)(this + 0x38) + -0xc));
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + 4;
    }
  }
  return;
}

