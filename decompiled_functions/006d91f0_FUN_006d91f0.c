// Function: FUN_006d91f0
// Address: 006d91f0


undefined4 * __thiscall FUN_006d91f0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00924098;
  param_1[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0xb));
  param_1[0x12] = 2;
  param_1[0x13] = 2;
  param_1[0x14] = 2;
  param_1[0x15] = 1;
  param_1[0x17] = 1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  param_1[0x1d] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20),"El_Alamein");
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return param_1;
}


