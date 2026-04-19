// Function: FUN_006385d0
// Address: 006385d0


undefined4 * __thiscall FUN_006385d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_00916f58;
  param_1[1] = 1;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 5));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc));
  iVar1 = FUN_0045baf0(0x50);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x14] = iVar1;
  param_1[0x15] = 0;
  (*(code *)**(undefined4 **)param_1[2])();
  return param_1;
}


