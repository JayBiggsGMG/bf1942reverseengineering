/*
 * Program: BF1942_r.exe
 * Function: FUN_005a901f
 * Entry: 005a901f
 * Naming: address-based
 */


void FUN_005a901f(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x005a9031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


