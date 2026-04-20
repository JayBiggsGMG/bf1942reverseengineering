/*
 * Program: BF1942_r.exe
 * Function: FUN_0091436b
 * Entry: 0091436b
 * Naming: address-based
 */


void FUN_0091436b(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_0091387a();
  iVar1 = FUN_0090cf02();
  local_8 = **(int **)(iVar1 + 4);
  if ((int *)local_8 != *(int **)(iVar1 + 4)) {
    do {
      FUN_00913547(local_8 + 0x28);
      thunk_FUN_004741b7();
    } while (local_8 != *(int *)(iVar1 + 4));
  }
  (**(code **)(*DAT_00d3b0a0 + 4))(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


