/*
 * Program: BF1942_r.exe
 * Function: FUN_004728b8
 * Entry: 004728b8
 * Naming: address-based
 */


undefined4 FUN_004728b8(void)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::operator+(local_24,(char *)(in_ECX + 0x914));
  FUN_00604db6();
  uVar2 = 0;
  cVar1 = FUN_00605358(local_24,2,2,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00605358(local_24,0,2,0);
    if (cVar1 == '\0') {
      uVar2 = 1;
      goto LAB_00472925;
    }
  }
  thunk_FUN_00604d7c();
  (**(code **)(*DAT_00c4d2a0 + 0x14))(local_24);
LAB_00472925:
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return uVar2;
}


