/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::bufferedbuf
 * Entry: 00877bec
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::bufferedbuf(unsigned long) */

void __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::bufferedbuf
          (bufferedbuf<char,std::char_traits<char>> *this,ulong param_1)

{
  *(undefined ***)this = &PTR__streambuf_00966b08;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::locale::locale((locale *)(this + 0x1c));
  *(undefined ***)this = &PTR__bufferedbuf_0096e338;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x48] = (bufferedbuf<char,std::char_traits<char>>)0x0;
  this[0x4a] = (bufferedbuf<char,std::char_traits<char>>)
               ((byte)((byte)((ulonglong)-(longlong)(int)param_1 >> 0x18) | (byte)(param_1 >> 0x18))
               >> 7);
  this[0x4b] = (bufferedbuf<char,std::char_traits<char>>)0x0;
  this[0x4c] = (bufferedbuf<char,std::char_traits<char>>)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  update_codecvt(this);
  (**(code **)(*(int *)this + 0xc))(this,0,(longlong)(int)param_1);
  return;
}


