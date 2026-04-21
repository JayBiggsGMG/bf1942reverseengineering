/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::bufferedbuf
 * Entry: 008edc70
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::bufferedbuf(unsigned long) */

void __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::bufferedbuf
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this,ulong param_1)

{
  *(undefined ***)this = &PTR__wstreambuf_0096fa18;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::locale::locale((locale *)(this + 0x1c));
  *(undefined ***)this = &PTR__bufferedbuf_00973e3c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x48] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  this[0x4a] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)
               ((byte)((byte)((ulonglong)-(longlong)(int)param_1 >> 0x18) | (byte)(param_1 >> 0x18))
               >> 7);
  this[0x4b] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  this[0x4c] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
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
  (**(code **)(*(int *)this + 0xc))(this,0,param_1 >> 2);
  return;
}


