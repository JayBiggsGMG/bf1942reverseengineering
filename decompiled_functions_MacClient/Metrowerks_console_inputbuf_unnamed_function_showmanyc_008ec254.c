/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::showmanyc
 * Entry: 008ec254
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::showmanyc() */

ulonglong __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::showmanyc
          (console_inputbuf<char,std::char_traits<char>> *this)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(byte)this[0x37];
  if (0 < *(int *)(this + 0x30)) {
    uVar1 = uVar1 + (longlong)(*(int *)(*(int *)(this + 0x24) + 0x2c) / *(int *)(this + 0x30));
  }
  return uVar1;
}


