/*
 * Program: Battlefield 1942
 * Function: std::wistream::wistream
 * Entry: 008ec814
 * Naming: semantic
 */


/* std::wistream::wistream(std::wstreambuf*) */

void __thiscall std::wistream::wistream(wistream *this,wstreambuf *param_1)

{
  int iVar1;
  ctype *pcVar2;
  undefined4 uVar3;
  ios_base *this_00;
  uint local_20;
  locale alStack_18 [24];
  
  *(undefined ***)this = &PTR__wistream_0096fb1c;
  iVar1 = vtable;
  *(undefined ***)(this + 8) = &PTR__wistream_0096fb30;
  this_00 = (ios_base *)(this + iVar1);
  *(undefined4 *)(this + 4) = 0;
  ios_base::init(this_00,param_1);
  *(undefined4 *)(this_00 + 0x34) = 0;
  ios_base::getloc();
  local_20 = (uint)local_20._1_3_;
  pcVar2 = __use_facet<std::ctype<wchar_t>>(alStack_18,local_20);
  uVar3 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x20);
  locale::~locale(alStack_18);
  *(undefined4 *)(this_00 + 0x38) = uVar3;
  return;
}


