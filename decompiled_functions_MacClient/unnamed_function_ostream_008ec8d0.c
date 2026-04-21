/*
 * Program: Battlefield 1942
 * Function: std::ostream::ostream
 * Entry: 008ec8d0
 * Naming: semantic
 */


/* std::ostream::ostream(std::streambuf*) */

void __thiscall std::ostream::ostream(ostream *this,streambuf *param_1)

{
  int iVar1;
  ctype *pcVar2;
  ios_base iVar3;
  ios_base *this_00;
  uint local_20;
  locale alStack_18 [24];
  
  iVar1 = vtable;
  *(undefined ***)this = &PTR__ostream_00966ba4;
  this_00 = (ios_base *)(this + iVar1);
  *(undefined ***)(this + 4) = &PTR__ostream_00966bb8;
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


