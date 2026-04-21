/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::sync
 * Entry: 008ecc14
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::sync() */

undefined8 __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::sync
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x14) == 0) {
    if ((*(int *)(this + 8) != 0) && (iVar1 = empty_get(this), iVar1 < 0)) {
      return 0xffffffffffffffff;
    }
  }
  else {
    this[0x48] = SUB41((uint)*(undefined4 *)(this + 0x40) >> 0x1f,0);
    iVar1 = flush_put(this);
    if (iVar1 < 0) {
      return 0xffffffffffffffff;
    }
  }
  return 0;
}


