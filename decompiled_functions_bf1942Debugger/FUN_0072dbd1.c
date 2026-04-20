/*
 * Program: BF1942_r.exe
 * Function: FUN_0072dbd1
 * Entry: 0072dbd1
 * Naming: address-based
 */


void FUN_0072dbd1(char *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85514;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 1),param_1);
  in_ECX[8] = 0;
  return;
}


