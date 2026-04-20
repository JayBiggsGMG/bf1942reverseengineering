/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6e83
 * Entry: 004e6e83
 * Naming: address-based
 */


void FUN_004e6e83(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14c);
  if (iVar1 != *(int *)(in_ECX + 0x150)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x1a0),(&PTR_s_Connected_00bfc6b8)[iVar1]);
    *(int *)(in_ECX + 0x150) = *(int *)(in_ECX + 0x14c);
  }
  return;
}


