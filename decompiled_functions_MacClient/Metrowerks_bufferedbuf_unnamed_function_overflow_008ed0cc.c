/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::overflow
 * Entry: 008ed0cc
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::overflow(wchar_t) */

ulonglong __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::overflow
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t param_1)

{
  ulonglong uVar1;
  int iVar2;
  
  if (this[0x4c] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    if (*(int *)(this + 8) != 0) {
      iVar2 = empty_get(this);
      if (iVar2 < 0) {
        return 0xffffffffffffffff;
      }
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
    }
    if (*(int *)(this + 0x14) == 0) {
      partition_put(this);
    }
    if (param_1 != -1) {
      **(int **)(this + 0x14) = (int)param_1;
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 4;
    }
    iVar2 = flush_put(this);
    if (iVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    else {
      uVar1 = (longlong)param_1 &
              ~(longlong)((int)~((int)param_1 + 1U | -(int)param_1 - 1U) >> 0x1f);
    }
  }
  return uVar1;
}


