// Function: FUN_006e8280
// Address: 006e8280


undefined4 * __fastcall FUN_006e8280(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00925ce4;
  param_1[1] = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 2));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10));
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return param_1;
}


