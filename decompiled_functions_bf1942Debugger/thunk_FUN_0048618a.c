/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048618a
 * Entry: 00402752
 * Naming: address-based
 */


undefined1 thunk_FUN_0048618a(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  undefined1 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [20];
  undefined4 uStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [24];
  undefined4 uStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_3c,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db();
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x300);
  pcVar8 = " m_reconnectName: ";
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x2e4);
  pcVar6 = " m_reconnectServerName: ";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &stack0x00000004;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Reconnect: ");
  pbVar3 = std::operator<<(pbVar3,pbVar5);
  pbVar3 = std::operator<<(pbVar3,pcVar6);
  pbVar3 = std::operator<<(pbVar3,pbVar7);
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  std::operator<<(pbVar3,pbVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(in_ECX + 0x2e4),"");
  if (bVar1) {
    *(undefined1 *)(in_ECX + 0x3ee) = 0;
    thunk_FUN_004a14ec();
    uStack_12c = 0x486283;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffedc,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    uStack_14c = 0x486296;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_144,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x300));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2e4));
    iVar2 = thunk_FUN_00484430();
    if (iVar2 == 1) {
      *(undefined1 *)(in_ECX + 300) = 0;
      (**(code **)(*DAT_00c285d4 + 100))();
      uVar4 = 1;
      goto LAB_00486312;
    }
    if (iVar2 == 2) {
      *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 8) = 1;
    }
    else if (iVar2 == 4) {
      *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x44) = 2;
    }
    else if (iVar2 == 6) {
      *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x44) = 4;
    }
    else {
      *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x44) = 1;
    }
  }
  thunk_FUN_004a14ec();
  uVar4 = 0;
LAB_00486312:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar4;
}


