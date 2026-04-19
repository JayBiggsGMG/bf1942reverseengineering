// Function: FUN_00470a30
// Address: 00470a30


undefined4 * __thiscall
FUN_00470a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_00474600(0,&stack0x00000014,&stack0x00000030);
  *param_1 = &PTR_FUN_008d68c0;
  FUN_0060c7b0(&param_5,&param_5);
  param_1[0x16] = param_5;
  param_1[0x19] = param_3;
  param_1[0x17] = param_4;
  param_1[0x18] = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000014);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000030);
  return param_1;
}


