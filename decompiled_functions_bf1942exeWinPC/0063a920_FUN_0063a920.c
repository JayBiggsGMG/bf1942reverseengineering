// Function: FUN_0063a920
// Address: 0063a920


void __fastcall FUN_0063a920(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x13];
  *param_1 = &PTR_LAB_00917004;
  *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + -1;
  if (*(char *)(iVar1 + 0x7c) != '\0') {
    if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x10) + 4))();
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    *(undefined1 *)(iVar1 + 0x7c) = 0;
  }
  (**(code **)(*(int *)param_1[0x13] + 4))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x15));
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  if (param_1[0xc] != 0) {
    FUN_0045bb60(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


