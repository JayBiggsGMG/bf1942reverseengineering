/*
 * Program: BF1942_r.exe
 * Function: FUN_00798a8e
 * Entry: 00798a8e
 * Naming: address-based
 */


undefined4 FUN_00798a8e(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\CreateGameMenu.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xdb,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),"HostLanGame"
                 );
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (((*(int *)(DAT_00c1de90 + 0x6dc) == -1) ||
      (*(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) == 0)) || (*(int *)(in_ECX + 0xa4) != 0)) {
    if (*(int *)(in_ECX + 0xa4) == 2) {
      *(int *)(in_ECX + 0xa4) = 0;
    }
    *(undefined1 *)(in_ECX + 0xc1) = 0;
    uVar2 = FUN_007980f1();
  }
  else {
    *(int *)(in_ECX + 0xa4) = 1;
    FUN_0077bb27();
    uVar2 = 1;
  }
  return uVar2;
}


