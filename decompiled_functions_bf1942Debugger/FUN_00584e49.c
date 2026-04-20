/*
 * Program: BF1942_r.exe
 * Function: FUN_00584e49
 * Entry: 00584e49
 * Naming: address-based
 */


void FUN_00584e49(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = *in_ECX;
  uVar2 = std::operator+((char *)local_20,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)"MRMMesh:");
  (**(code **)(iVar1 + 0x50))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


