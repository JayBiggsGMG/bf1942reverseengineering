/*
 * Program: BF1942_r.exe
 * Function: FUN_00647c4b
 * Entry: 00647c4b
 * Naming: address-based
 */


void FUN_00647c4b(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = 0;
  FUN_00646773();
  FUN_00647c16();
  thunk_FUN_00484a08();
  if (*(int **)(in_ECX + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x80) + 4))();
  }
  if (*(int **)(in_ECX + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x7c) + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x50);
                    /* WARNING: Could not recover jumptable at 0x00647c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


