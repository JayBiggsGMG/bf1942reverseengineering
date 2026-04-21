/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::underflow
 * Entry: 00876e3c
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::underflow() */

ulonglong __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::underflow
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  ulonglong uVar1;
  int iVar2;
  
  if (this[0x4c] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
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
      uVar1 = (ulonglong)**(byte **)(this + 8);
    }
    else {
      uVar1 = 0xffffffffffffffff;
    }
  }
  return uVar1;
}


