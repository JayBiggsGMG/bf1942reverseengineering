/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::close
 * Entry: 00876f08
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::close() */

bufferedbuf<char,std::char_traits<char>> * __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::close
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  int iVar1;
  bufferedbuf<char,std::char_traits<char>> *pbVar2;
  
  pbVar2 = this;
  if (*(int *)(this + 0x14) != 0) {
    this[0x48] = SUB41((uint)*(undefined4 *)(this + 0x40) >> 0x1f,0);
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffffffffffff);
    if (iVar1 == -1) {
      pbVar2 = (bufferedbuf<char,std::char_traits<char>> *)0x0;
    }
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
  }
  this[0x4c] = (bufferedbuf<char,std::char_traits<char>>)0x0;
  return pbVar2;
}


