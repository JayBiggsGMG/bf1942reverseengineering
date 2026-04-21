/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
 * Entry: 008ebf68
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::pbackfail(wchar_t) */

ulonglong __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_1;
  iVar2 = (int)param_1;
  if (this[0x39] == (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    if (iVar2 == -1) {
      return uVar3;
    }
    iVar2 = unread(this,param_1);
    if (iVar2 < 0) {
      return 0xffffffffffffffff;
    }
  }
  else if (this[0x3a] == (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    if (iVar2 == -1) {
      if (this[0x3b] == (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
        return 0xffffffffffffffff;
      }
    }
    else {
      *(int *)(this + 0x34) = iVar2;
      this[0x3b] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
    }
    this[0x3a] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
  }
  else {
    if (iVar2 == -1) {
      return uVar3;
    }
    iVar1 = unread(this,(wchar_t)*(undefined4 *)(this + 0x34));
    if (iVar1 < 0) {
      return 0xffffffffffffffff;
    }
    *(int *)(this + 0x34) = iVar2;
    this[0x3b] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
  }
  return uVar3 & ~(longlong)((int)~((int)param_1 + 1U | -(int)param_1 - 1U) >> 0x1f);
}


