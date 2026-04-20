/*
 * Program: BF1942_r.exe
 * Function: FUN_00824b74
 * Entry: 00824b74
 * Naming: address-based
 */


void FUN_00824b74(char param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(char *)(in_ECX + 0xb0) == '\0') && (param_1 != '\0')) {
    iVar1 = (**(code **)(*DAT_00d34a3c + 4))();
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIMain.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x80b,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Can\'t attach camera without any bots.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    uVar2 = (**(code **)(*DAT_00d34a3c + 4))();
    if (uVar2 <= *(uint *)(in_ECX + 0xac)) {
      *(uint *)(in_ECX + 0xac) = 0;
    }
  }
  *(char *)(in_ECX + 0xb0) = param_1;
  return;
}


