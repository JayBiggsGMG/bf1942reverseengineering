// Function: FUN_0078bfc0
// Address: 0078bfc0


undefined4 * __thiscall
FUN_0078bfc0(undefined4 *param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4,undefined4 param_5)

{
  FUN_007357c0(param_2,0,9,0,0,0x30);
  param_1[0xf] = param_4;
  *param_1 = &PTR_FUN_00938d78;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10),param_3);
  param_1[0x17] = param_5;
  return param_1;
}


