/*
 * Program: BF1942_r.exe
 * Function: FUN_0062b271
 * Entry: 0062b271
 * Naming: address-based
 */


void FUN_0062b271(void)

{
  undefined4 uVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  if (DAT_00c549c8 == (int *)0x0) {
    *in_EDX = 0;
  }
  else {
    uVar1 = (**(code **)(*DAT_00c549c8 + 0x10))(local_20);
    *in_EDX = uVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


