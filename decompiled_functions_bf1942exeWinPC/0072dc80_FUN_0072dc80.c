// Function: FUN_0072dc80
// Address: 0072dc80


undefined4 * __fastcall FUN_0072dc80(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_009346e0;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10),"No valid zone is active");
  FUN_00723ee0(0,0);
  return param_1;
}


