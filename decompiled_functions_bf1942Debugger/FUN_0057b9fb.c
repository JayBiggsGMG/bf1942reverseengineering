/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b9fb
 * Entry: 0057b9fb
 * Naming: address-based
 */


void FUN_0057b9fb(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    std::operator<<(in_ECX,"NoObjectTemplate");
  }
  else {
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*in_EDX + 0x14))();
    std::operator<<(in_ECX,pbVar1);
  }
  return;
}


