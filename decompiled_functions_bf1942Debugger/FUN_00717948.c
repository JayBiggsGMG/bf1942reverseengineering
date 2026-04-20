/*
 * Program: BF1942_r.exe
 * Function: FUN_00717948
 * Entry: 00717948
 * Naming: address-based
 */


void FUN_00717948(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b83df0;
  in_ECX[1] = &PTR_LAB_00b83dc0;
  in_ECX[2] = &PTR_LAB_00b83db0;
  in_ECX[3] = &PTR_LAB_00b83d98;
  in_ECX[4] = &PTR_LAB_00b83d68;
  in_ECX[5] = &PTR_LAB_00b83d58;
  FUN_0071780e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe5));
  FUN_007177c6();
  FUN_0075bc9d();
  return;
}


