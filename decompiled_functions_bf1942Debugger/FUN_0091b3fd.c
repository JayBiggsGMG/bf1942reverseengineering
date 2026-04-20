/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b3fd
 * Entry: 0091b3fd
 * Naming: address-based
 */


void FUN_0091b3fd(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x74);
  if (iVar1 != 0) {
    FUN_0091d4d5();
    thunk_FUN_00494f3a(iVar1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x50);
                    /* WARNING: Could not recover jumptable at 0x0091b423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


