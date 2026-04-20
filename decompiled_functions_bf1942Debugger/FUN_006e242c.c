/*
 * Program: BF1942_r.exe
 * Function: FUN_006e242c
 * Entry: 006e242c
 * Naming: address-based
 */


void FUN_006e242c(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1));
  in_ECX[8] = param_1[8];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  return;
}


