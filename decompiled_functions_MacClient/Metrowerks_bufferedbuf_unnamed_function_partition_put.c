/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::partition_put
 * Entry: 00877068
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::partition_put() */

void __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::partition_put
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = *(int *)(this + 0x28);
  iVar2 = iVar1;
  if (this[0x49] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
    iVar2 = iVar1 + 1;
    if (1 < *(uint *)(this + 0x3c)) {
      iVar2 = iVar2 + (*(uint *)(this + 0x24) - *(uint *)(this + 0x24) / *(uint *)(this + 0x3c));
    }
  }
  if (this[0x4a] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
    *(int *)(this + 0x14) = iVar2;
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x18) = iVar2;
  }
  else {
    *(int *)(this + 0x14) = iVar2;
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x18) = iVar1 + *(int *)(this + 0x24) + -1;
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
  *(int *)(this + 0x34) = *(int *)(this + 0x28) + *(int *)(this + 0x24);
  return;
}


