/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1815
 * Entry: 008b1815
 * Naming: address-based
 */


undefined4 FUN_008b1815(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [8];
  
  iVar1 = FUN_007f13a4(param_1);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"pInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIKnowledge\\AIObjectArmament.cpp");
    FUN_006018db(3,local_28,0xea,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (param_2 == '\0') {
    iVar2 = FUN_007fec36(0x20);
    if (iVar2 != 0) {
      FUN_008e1a49(iVar1);
    }
    uVar3 = FUN_008b1300();
  }
  else {
    iVar2 = FUN_007fec36(8);
    if (iVar2 != 0) {
      FUN_008e15d9(iVar1);
    }
    uVar3 = FUN_008b128a();
  }
  FUN_0071d2b5(local_c,&param_1);
  return uVar3;
}


