// Function: FUN_00694710
// Address: 00694710


void __fastcall FUN_00694710(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0091c548;
  param_1[4] = &PTR_LAB_0091c51c;
  param_1[5] = &PTR_LAB_0091c4e0;
  FUN_00694260();
  FUN_00694360();
  FUN_00671d70(param_1);
                    /* WARNING: Could not recover jumptable at 0x00694740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x16));
  return;
}


