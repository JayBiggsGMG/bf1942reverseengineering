// Function: FUN_00638e20
// Address: 00638e20


undefined4 * __thiscall FUN_00638e20(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_00916fcc;
  param_1[1] = 1;
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 4),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x10));
  param_1[0xb] = 0;
  (*(code *)**(undefined4 **)param_1[2])();
  iVar2 = param_1[2];
  if (*(int *)(iVar2 + 0x10) == 0) {
    FUN_00638c60();
  }
  piVar1 = (int *)(iVar2 + 0x78);
  *piVar1 = *piVar1 + 1;
  return param_1;
}


