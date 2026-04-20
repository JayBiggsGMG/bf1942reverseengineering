/*
 * Program: BF1942_r.exe
 * Function: FUN_0077c21e
 * Entry: 0077c21e
 * Naming: address-based
 */


undefined4 FUN_0077c21e(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((((*(int **)(in_ECX + 0x6ec) != (int *)0x0) && (*(char *)(in_ECX + 0x7ce) == '\0')) &&
      (*(int *)(in_ECX + 0x100) == 0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x6ec) + 0xc))(0), piVar1 != (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\SoundMusic.cpp");
    iVar2 = FUN_006018db(0,local_3c,0xc5,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "playMenuStartGame");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    (**(code **)(*piVar1 + 0xc))(0xb);
  }
  return 1;
}


