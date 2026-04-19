// Function: FUN_006a0d20
// Address: 006a0d20


undefined4 __thiscall
FUN_006a0d20(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  iVar1 = param_1 + 0x2f0;
  if (*(char *)(param_1 + 0x308) == '\0') {
    iVar1 = param_1 + 0x2fc;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_3c);
  local_4 = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  FUN_00403ce0(&param_2,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (param_2 ==
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(iVar1 + 4))
  {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x54);
}


