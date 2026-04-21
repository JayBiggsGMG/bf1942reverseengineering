/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
 * Entry: 008ed1a0
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::pbackfail(wchar_t) */

ulonglong __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t param_1)

{
  if (this[0x4c] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    return 0xffffffffffffffff;
  }
  if (*(uint *)(this + 8) <= *(uint *)(this + 4)) {
    return 0xffffffffffffffff;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + -4;
  if (param_1 != -1) {
    **(int **)(this + 8) = (int)param_1;
  }
  return (longlong)param_1 & ~(longlong)((int)~((int)param_1 + 1U | -(int)param_1 - 1U) >> 0x1f);
}


