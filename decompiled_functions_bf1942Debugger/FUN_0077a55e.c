/*
 * Program: BF1942_r.exe
 * Function: FUN_0077a55e
 * Entry: 0077a55e
 * Naming: address-based
 */


undefined4 FUN_0077a55e(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [4];
  undefined4 uStack_15c;
  char *pcVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(DAT_00c1de90 + 0x260) == '\0') {
    iVar4 = (*(int **)(in_ECX + 0x14))[2];
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x80))();
    for (iVar4 = iVar4 - iVar3; 4 < iVar4; iVar4 = iVar4 + -1) {
      FUN_008e7cd8();
    }
    FUN_008e531c();
    FUN_008e531c();
    if (*(int *)(DAT_00c059c0 + 4) == 0) goto LAB_0077a7f1;
    iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x18));
    if (iVar4 == 0) {
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(in_ECX + 0x34));
      if (iVar4 == 0) goto LAB_0077a7f1;
    }
    iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_24,"");
    if (iVar4 == 0) {
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_24,"");
      if (iVar4 == 0) goto LAB_0077a7f1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,local_24);
    FUN_00775a9a();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,local_40);
    FUN_00775ab5();
    FUN_004be6f0();
    pcVar5 = (char *)&PTR_DAT_00af4dc4;
  }
  else {
    local_8 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x80))();
    iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"BFMenu\\ServerInfo.cpp");
    iVar1 = FUN_006018db();
    pcVar5 = " focusIndex: ";
    uStack_15c = 0x77a5e2;
    iVar3 = local_8;
    iVar6 = iVar4;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "ShowServerInfo - scrollIndex: ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    for (iVar4 = iVar4 - local_8; 4 < iVar4; iVar4 = iVar4 + -1) {
      FUN_008e7cea();
    }
    FUN_008e531c();
    FUN_008e531c();
    if (*(int *)(DAT_00c059c0 + 4) == 0) goto LAB_0077a7f1;
    iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(in_ECX + 0x18));
    if (iVar4 == 0) {
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(in_ECX + 0x34));
      if (iVar4 == 0) goto LAB_0077a7f1;
    }
    iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            compare(local_24,"");
    if (iVar4 == 0) {
      iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(local_24,"");
      if (iVar4 == 0) goto LAB_0077a7f1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,local_24);
    FUN_00775a9a();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,local_40);
    FUN_00775ab5();
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_40);
    atoi(pcVar5);
    FUN_00777a4f();
    pcVar5 = "gamespy";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,pcVar5);
  FUN_004bdf87();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
LAB_0077a7f1:
  FUN_0077bb91();
  FUN_0077a1a7();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return 1;
}


