/*
 * Program: BF1942_r.exe
 * Function: FUN_0077846d
 * Entry: 0077846d
 * Naming: address-based
 */


undefined4 FUN_0077846d(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_0041fd74();
  *(undefined1 *)(DAT_00c1de90 + 0x260) = 1;
  FUN_0077560c();
  FUN_00777617(*(undefined1 *)(in_ECX + 0x308));
  FUN_00777eab();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\InternetMenu.cpp");
  iVar2 = FUN_006018db(0,local_3c,0x14e,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "startInternetJoin");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar1 = thunk_FUN_0047342f();
  *(undefined1 *)(in_ECX + 0x309) = uVar1;
  return 1;
}


