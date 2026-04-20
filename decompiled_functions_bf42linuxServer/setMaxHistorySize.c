// Original: setMaxHistorySize
// Cleaned: setMaxHistorySize
// Address: 0x08351180


/* dice::ref2::console::InteractiveConsole::setMaxHistorySize(int) */

void __thiscall
dice::ref2::console::InteractiveConsole::setMaxHistorySize(InteractiveConsole *this,int param_1)

{
  *(int *)(this + 0x2c) = param_1;
  while (*(uint *)(this + 0x2c) <
         (uint)((*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80 +
               (*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2))) {
    if (*(int **)(this + 0xc) == (int *)(*(int *)(this + 0x14) + -4)) {
      std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
                ((deque<std::string,std::allocator<std::string>> *)(this + 4));
    }
    else {
      std::string::_Rep::_M_dispose((allocator *)(**(int **)(this + 0xc) + -0xc));
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 4;
    }
  }
  return;
}

