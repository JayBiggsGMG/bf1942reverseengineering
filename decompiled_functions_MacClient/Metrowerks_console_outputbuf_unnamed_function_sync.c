/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::sync
 * Entry: 008ebd54
 * Naming: semantic
 */


/* Metrowerks::console_outputbuf<wchar_t, std::char_traits<wchar_t> >::sync() */

int __thiscall
Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::sync
          (console_outputbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  int iVar1;
  
  iVar1 = bufferedbuf<wchar_t,std::char_traits<wchar_t>>::sync
                    ((bufferedbuf<wchar_t,std::char_traits<wchar_t>> *)this);
  if (-1 < iVar1) {
    iVar1 = _fflush(*(FILE **)(this + 0x50));
  }
  return iVar1;
}


