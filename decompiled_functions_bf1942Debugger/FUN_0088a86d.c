/*
 * Program: BF1942_r.exe
 * Function: FUN_0088a86d
 * Entry: 0088a86d
 * Naming: address-based
 */


undefined4 FUN_0088a86d(uint param_1,char param_2)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_007f13a4(param_1);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"pInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\AIObjectControlInfo.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x49,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Information isn\'t registered. Handle: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (param_2 == '\0') {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_007fec36(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_LAB_00bad590;
      puVar3[1] = iVar1;
    }
    uVar4 = FUN_0088a7d4();
  }
  return uVar4;
}


