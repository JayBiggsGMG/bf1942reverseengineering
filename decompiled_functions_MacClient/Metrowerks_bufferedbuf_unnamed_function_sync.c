/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::sync
 * Entry: 00876874
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::sync() */

undefined8 __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::sync
          (bufferedbuf<char,std::char_traits<char>> *this)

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


