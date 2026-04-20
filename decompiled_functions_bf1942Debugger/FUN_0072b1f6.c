/*
 * Program: BF1942_r.exe
 * Function: FUN_0072b1f6
 * Entry: 0072b1f6
 * Naming: address-based
 */


void FUN_0072b1f6(void)

{
  int iVar1;
  char *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*in_ECX != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GameMenu\\Texture.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x1d6,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "try to flush between begin/end capture");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00729aa1();
    (**(code **)(*DAT_00c549c4 + 0x8c))(4,*(uint *)(in_ECX + 4) / 3,0x441,in_ECX + 8);
    in_ECX[4] = '\0';
    in_ECX[5] = '\0';
    in_ECX[6] = '\0';
    in_ECX[7] = '\0';
  }
  return;
}


