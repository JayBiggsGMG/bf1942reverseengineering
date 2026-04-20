/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::underflow
 * Entry: 008ed200
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::underflow() */

ulonglong __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::underflow
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  ulonglong uVar1;
  int iVar2;
  
  if (this[0x4c] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    if (*(int *)(this + 0x14) != 0) {
      this[0x48] = SUB41((uint)*(undefined4 *)(this + 0x40) >> 0x1f,0);
      iVar2 = flush_put(this);
      if (iVar2 < 0) {
        return 0xffffffffffffffff;
      }
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x18) = 0;
    }
    if (*(int *)(this + 8) == 0) {
      partition_get(this);
    }
    if ((*(uint *)(this + 8) < *(uint *)(this + 0xc)) || (iVar2 = fill_get(this), 0 < iVar2)) {
      uVar1 = (ulonglong)**(uint **)(this + 8);
    }
    else {
      uVar1 = 0xffffffffffffffff;
    }
  }
  return uVar1;
}


