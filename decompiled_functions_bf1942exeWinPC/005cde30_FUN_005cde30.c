// Function: FUN_005cde30
// Address: 005cde30


void __thiscall FUN_005cde30(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *in_stack_00000024;
  int *in_stack_0000002c;
  int *in_stack_00000038;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x50;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x50;
    }
    FUN_005cdf90(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
  }
  else if (iVar2 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar2) / 0x50)) {
      FUN_005cdf10(&param_2,param_2 * 0x50 + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
    }
  }
  if (in_stack_00000038 != (int *)0x0) {
    (**(code **)(*in_stack_00000038 + 4))();
  }
  if (in_stack_0000002c != (int *)0x0) {
    (**(code **)(*in_stack_0000002c + 4))();
  }
  if (in_stack_00000024 != (int *)0x0) {
    (**(code **)(*in_stack_00000024 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


