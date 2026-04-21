/*
 * Program: Battlefield 1942
 * Function: std::wistream::wistream
 * Entry: 008a717c
 * Naming: semantic
 */


/* std::wistream::wistream(std::wstreambuf*) */

void __thiscall std::wistream::wistream(wistream *this,wstreambuf *param_1)

{
  ctype *pcVar1;
  undefined4 uVar2;
  void *in_r5;
  ios_base *this_00;
  uint local_50;
  locale alStack_48 [72];
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = 0;
  this_00 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  ios_base::init(this_00,in_r5);
  *(undefined4 *)(this_00 + 0x34) = 0;
  ios_base::getloc();
  local_50 = (uint)local_50._1_3_;
  pcVar1 = __use_facet<std::ctype<wchar_t>>(alStack_48,local_50);
  uVar2 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x20);
  locale::~locale(alStack_48);
  *(undefined4 *)(this_00 + 0x38) = uVar2;
  return;
}


