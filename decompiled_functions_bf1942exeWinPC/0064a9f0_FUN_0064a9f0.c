// Function: FUN_0064a9f0
// Address: 0064a9f0


void __thiscall FUN_0064a9f0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *in_stack_0000002c;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    FUN_0064a730(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
  }
  else if (iVar2 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar2) / 0x28)) {
      FUN_0064a390(&param_2,*(int *)(param_1 + 4) + param_2 * 0x28,*(int *)(param_1 + 8));
    }
  }
  if (in_stack_0000002c != (int *)0x0) {
    (**(code **)(*in_stack_0000002c + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return;
}


