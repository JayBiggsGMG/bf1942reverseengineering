/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::showmanyc
 * Entry: 008ebe4c
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::showmanyc() */

ulonglong __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::showmanyc
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(byte)this[0x3a];
  if (0 < *(int *)(this + 0x30)) {
    uVar1 = uVar1 + (longlong)(*(int *)(*(int *)(this + 0x24) + 0x2c) / *(int *)(this + 0x30));
  }
  return uVar1;
}


