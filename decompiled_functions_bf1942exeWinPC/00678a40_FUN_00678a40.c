// Function: FUN_00678a40
// Address: 00678a40


void __fastcall FUN_00678a40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0091bb10;
  param_1[4] = &PTR_LAB_0091bad8;
  param_1[5] = &PTR_LAB_0091ba9c;
  FUN_006782a0();
  FUN_00678570();
  FUN_00678620();
  FUN_00671ce0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00678a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  return;
}


