/*
 * Program: BF1942_r.exe
 * Function: FUN_0070159c
 * Entry: 0070159c
 * Naming: address-based
 */


void FUN_0070159c(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x007015ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


