// Function: FUN_00837ae0
// Address: 00837ae0


void __fastcall FUN_00837ae0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0094bacc;
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
    param_1[7] = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb));
  FUN_008386d0();
  return;
}


