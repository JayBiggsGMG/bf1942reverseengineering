/*
 * Program: Battlefield 1942
 * Function: std::istream::istream
 * Entry: 008024f0
 * Naming: semantic
 */


/* std::istream::istream(std::streambuf*) */

void __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ctype *pcVar3;
  ios_base iVar4;
  void *in_r5;
  ios_base *this_00;
  uint local_20;
  locale alStack_18 [24];
  
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = 0;
  this_00 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  ios_base::init(this_00,in_r5);
  *(undefined4 *)(this_00 + 0x34) = 0;
  ios_base::getloc();
  local_20 = (uint)local_20._1_3_;
  pcVar3 = __use_facet<std::ctype<char>>(alStack_18,local_20);
  iVar4 = (ios_base)(**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,0x20);
  locale::~locale(alStack_18);
  this_00[0x38] = iVar4;
  return;
}


