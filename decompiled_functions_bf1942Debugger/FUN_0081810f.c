/*
 * Program: BF1942_r.exe
 * Function: FUN_0081810f
 * Entry: 0081810f
 * Naming: address-based
 */


void FUN_0081810f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba557c;
  FUN_008180fb();
  FUN_00812265(0);
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10),"No valid zone is active");
  FUN_008035a1(0,0);
  return;
}


