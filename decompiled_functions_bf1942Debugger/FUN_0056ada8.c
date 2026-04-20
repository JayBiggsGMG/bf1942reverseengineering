/*
 * Program: BF1942_r.exe
 * Function: FUN_0056ada8
 * Entry: 0056ada8
 * Naming: address-based
 */


void FUN_0056ada8(void)

{
  uint uVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_006afde3();
  if ((uVar1 & 0x40) == 0) {
    pcVar2 = "Ub_Fire";
  }
  else {
    pcVar2 = "Ub_LieFire";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar2);
  FUN_0056a9c7(1,local_20,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


