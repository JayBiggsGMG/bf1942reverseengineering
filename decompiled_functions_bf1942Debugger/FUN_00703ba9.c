/*
 * Program: BF1942_r.exe
 * Function: FUN_00703ba9
 * Entry: 00703ba9
 * Naming: address-based
 */


void FUN_00703ba9(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x00703bbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


