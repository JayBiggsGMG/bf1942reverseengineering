// Function: FUN_006390b0
// Address: 006390b0


undefined4 * __thiscall FUN_006390b0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  *param_1 = &PTR_LAB_00916fcc;
  *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + -1;
  if (*(char *)(iVar1 + 0x7c) != '\0') {
    if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x10) + 4))();
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    *(undefined1 *)(iVar1 + 0x7c) = 0;
  }
  (**(code **)(*(int *)param_1[2] + 4))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 4));
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


