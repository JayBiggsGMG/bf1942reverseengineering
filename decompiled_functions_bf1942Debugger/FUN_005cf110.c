/*
 * Program: BF1942_r.exe
 * Function: FUN_005cf110
 * Entry: 005cf110
 * Naming: address-based
 */


void FUN_005cf110(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),param_1);
  in_ECX[8] = *param_2;
  return;
}


