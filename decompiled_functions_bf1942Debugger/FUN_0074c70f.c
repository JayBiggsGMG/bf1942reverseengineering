/*
 * Program: BF1942_r.exe
 * Function: FUN_0074c70f
 * Entry: 0074c70f
 * Naming: address-based
 */


void FUN_0074c70f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_7)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = &PTR_LAB_00b88888;
  in_ECX[5] = &PTR_LAB_00b888bc;
  *in_ECX = &PTR_LAB_00b88968;
  in_ECX[4] = &PTR_LAB_00b88934;
  in_ECX[5] = &PTR_LAB_00b888f8;
  in_ECX[6] = 1;
  in_ECX[8] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1c),param_7);
  FUN_0074b722(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


