/*
 * Program: BF1942_r.exe
 * Function: FUN_00823f22
 * Entry: 00823f22
 * Naming: address-based
 */


void FUN_00823f22(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[7] = 0;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  in_ECX[4] = param_5;
  in_ECX[5] = param_4;
  *in_ECX = &PTR_FUN_00ba72c8;
  in_ECX[6] = param_6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8),param_1);
  return;
}


