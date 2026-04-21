/*
 * Program: Battlefield 1942
 * Function: std::istream::istream
 * Entry: 008ec758
 * Naming: semantic
 */


/* std::istream::istream(std::streambuf*) */

void __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  int iVar1;
  ctype *pcVar2;
  ios_base iVar3;
  ios_base *this_00;
  uint local_20;
  locale alStack_18 [24];
  
  *(undefined ***)this = &PTR__istream_0096739c;
  iVar1 = vtable;
  *(undefined ***)(this + 8) = &PTR__istream_009673b0;
  this_00 = (ios_base *)(this + iVar1);
  *(undefined4 *)(this + 4) = 0;
  ios_base::init(this_00,param_1);
  *(undefined4 *)(this_00 + 0x34) = 0;
  ios_base::getloc();
  local_20 = (uint)local_20._1_3_;
  pcVar2 = __use_facet<std::ctype<char>>(alStack_18,local_20);
  iVar3 = (ios_base)(**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,0x20);
  locale::~locale(alStack_18);
  this_00[0x38] = iVar3;
  return;
}


