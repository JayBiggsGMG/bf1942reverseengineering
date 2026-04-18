// Function: FUN_00799c00
// Address: 00799c00


undefined4 * __thiscall
FUN_00799c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = *param_4;
  param_1[3] = param_4[1];
  param_1[4] = param_4[2];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 5),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_4 + 3));
  param_1[0xc] = param_4[10];
  param_1[0xd] = param_4[0xb];
  param_1[0xe] = param_4[0xc];
  return param_1;
}


