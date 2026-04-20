/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1118
 * Entry: 008b1118
 * Naming: address-based
 */


uint FUN_008b1118(int param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 < 0x13) {
    if (param_1 == 0x12) {
      return 4;
    }
    if (param_1 == 0xe) {
      return 0;
    }
    if (param_1 == 0xf) {
      return 1;
    }
    if (param_1 == 0x10) {
      return 2;
    }
    if (param_1 == 0x11) {
      return 3;
    }
  }
  else {
    if (param_1 == 0x13) {
      return 5;
    }
    if (param_1 == 0x14) {
      return 6;
    }
    if (param_1 == 0x15) {
      return 7;
    }
    if (param_1 == 0x37) {
      return (uint)(param_2 != 8);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIKnowledge\\AIObjectArmament.cpp");
  iVar1 = FUN_006018db(3,local_3c,0xdd,local_20);
  pcVar3 = " is an unknown activation Id.";
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),param_1);
  std::operator<<(pbVar2,pcVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 0xffffffff;
}


