/*
 * Program: BF1942_r.exe
 * Function: FUN_007c4463
 * Entry: 007c4463
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c4463(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_007c4361();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar1 = thunk_FUN_00494e6c(4);
  if (iVar1 == 0) {
    DAT_00d23958 = 0;
  }
  else {
    DAT_00d23958 = FUN_007c433e();
  }
  iVar1 = thunk_FUN_00494e6c(0x24);
  if (iVar1 == 0) {
    DAT_00d23960 = 0;
  }
  else {
    DAT_00d23960 = FUN_007fcf1c();
  }
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 == 0) {
    DAT_00d23964 = 0;
  }
  else {
    DAT_00d23964 = FUN_00807ae8();
  }
  iVar1 = thunk_FUN_00494e6c(0x24);
  if (iVar1 == 0) {
    DAT_00d23968 = 0;
  }
  else {
    DAT_00d23968 = FUN_007feaf9(6);
  }
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    DAT_00d2396c = 0;
  }
  else {
    DAT_00d2396c = FUN_007fae76();
  }
  iVar1 = thunk_FUN_00494e6c(0x38);
  if (iVar1 == 0) {
    DAT_00d23970 = 0;
  }
  else {
    DAT_00d23970 = FUN_0080cf34();
  }
  iVar1 = thunk_FUN_00494e6c(0xd4);
  if (iVar1 == 0) {
    DAT_00d23974 = 0;
  }
  else {
    DAT_00d23974 = FUN_0081d6aa();
  }
  iVar1 = thunk_FUN_00494e6c(0x40);
  if (iVar1 == 0) {
    _DAT_00d2395c = 0;
  }
  else {
    _DAT_00d2395c = FUN_00816872();
  }
  (**(code **)(*DAT_00c06104 + 0xac))(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,"AI reseted.")
  ;
  return;
}


