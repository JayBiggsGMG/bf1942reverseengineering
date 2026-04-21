/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::showmanyc
 * Entry: 008ed2bc
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::showmanyc() */

longlong __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::showmanyc
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  uint uVar1;
  
  uVar1 = *(int *)(this + 0xc) - *(int *)(this + 8);
  return (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
}


