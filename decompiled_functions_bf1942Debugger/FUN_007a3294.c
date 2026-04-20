/*
 * Program: BF1942_r.exe
 * Function: FUN_007a3294
 * Entry: 007a3294
 * Naming: address-based
 */


undefined4 FUN_007a3294(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_0077baf2();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\SpawnInterface.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x269,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"MAP VOTE");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (*(char *)(*(int *)(DAT_00d0a410 + 0x3c) + 0x3f) == '\0') {
    uVar2 = 3;
  }
  else {
    FUN_00780556(0,0);
    uVar2 = 2;
  }
  FUN_0078042e(uVar2,1);
  iVar1 = *(int *)(DAT_00d0a410 + 0x40);
  *(undefined1 *)(iVar1 + 8) = 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


