/*
 * Program: BF1942_r.exe
 * Function: FUN_007a314a
 * Entry: 007a314a
 * Naming: address-based
 */


undefined4 FUN_007a314a(void)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\SpawnInterface.cpp");
  iVar1 = FUN_006018db(2,local_3c,0x1ee,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"Suicide");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(0xffffffff);
  }
  FUN_0077baf2();
  return 1;
}


