// Function: FUN_006403e0
// Address: 006403e0


void __fastcall FUN_006403e0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00917838;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50));
  if (param_1[0x46] != 0) {
    FUN_0045bb60(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
    FUN_0045bb60(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x27] != 0) {
    FUN_0045bb60(param_1[0x27]);
  }
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return;
}


