/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::underflow
 * Entry: 008ebe74
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::underflow() */

ulonglong __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::underflow
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (this[0x3a] == (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    uVar2 = read_one(this,this[0x39]);
    bVar1 = false;
    if ((this[0x39] != (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0) &&
       ((int)uVar2 != -1)) {
      bVar1 = true;
    }
    if (bVar1) {
      *(int *)(this + 0x34) = (int)uVar2;
      this[0x3a] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
      this[0x3b] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x1;
    }
  }
  else {
    uVar2 = (ulonglong)*(uint *)(this + 0x34);
  }
  return uVar2;
}


