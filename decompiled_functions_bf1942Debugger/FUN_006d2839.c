/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2839
 * Entry: 006d2839
 * Naming: address-based
 */


void FUN_006d2839(void)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar3 = 0;
  if (*(int *)(in_ECX + 0x24) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x24) >> 1;
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    iVar3 = *(int *)(in_ECX + 0x3c) - *(int *)(in_ECX + 0x34) >> 1;
  }
  iVar2 = FUN_006d12f5();
  iVar1 = *(int *)(in_ECX + 0x18);
  iVar3 = iVar2 * 0x32 + iVar3 + local_8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  FUN_006c7665(local_24,iVar1 + 0x54 + iVar3 * 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_006d2585();
  FUN_00635345();
  FUN_004f2ec5();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


