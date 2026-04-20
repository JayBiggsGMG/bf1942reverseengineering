/*
 * Program: BF1942_r.exe
 * Function: FUN_004beb28
 * Entry: 004beb28
 * Naming: address-based
 */


void FUN_004beb28(void)

{
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_FUN_00b31d24;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  FUN_004be962(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_004bea80();
  FUN_004c16ed();
  return;
}


