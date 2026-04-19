// Function: FUN_006240f0
// Address: 006240f0


undefined4 __thiscall FUN_006240f0(int param_1,char *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_2);
  FUN_00574290(&param_2,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (param_2 != *(char **)(param_1 + 0x20)) {
    return *(undefined4 *)(param_2 + 0x28);
  }
  return 0;
}


