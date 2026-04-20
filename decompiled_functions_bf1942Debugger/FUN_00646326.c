/*
 * Program: BF1942_r.exe
 * Function: FUN_00646326
 * Entry: 00646326
 * Naming: address-based
 */


void FUN_00646326(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  if (*(int **)(in_ECX + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xa0) + 4))();
  }
  if (*(int **)(in_ECX + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x8c) + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x1c);
                    /* WARNING: Could not recover jumptable at 0x00646353. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


