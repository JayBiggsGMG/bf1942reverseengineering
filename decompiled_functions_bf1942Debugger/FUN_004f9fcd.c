/*
 * Program: BF1942_r.exe
 * Function: FUN_004f9fcd
 * Entry: 004f9fcd
 * Naming: address-based
 */


bool FUN_004f9fcd(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c4d2ac + 0x18))(&stack0x00000004);
  *(int *)(in_ECX + 0x30) = iVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return iVar1 != 0;
}


