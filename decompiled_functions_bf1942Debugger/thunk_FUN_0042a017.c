/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042a017
 * Entry: 004095b1
 * Naming: address-based
 */


byte thunk_FUN_0042a017(void)

{
  undefined4 *puVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  int iStack_10;
  int iStack_c;
  byte bStack_5;
  
  bStack_5 = 0;
  iStack_c = (**(code **)(*DAT_00c285d8 + 0x60))();
  puVar1 = *(undefined4 **)(iStack_c + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*puVar1;
  }
  if (puVar8 != puVar1) {
    do {
      piVar2 = (int *)puVar8[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_48,"BFMainNewRend\\game.cpp");
      iStack_10 = FUN_006018db(0,abStack_48,0x520,abStack_2c);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x14))();
      pcVar9 = " named ";
      uVar4 = (**(code **)(*piVar2 + 0x1c))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (iStack_10 + 0x40),"Template id: ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
      pbVar5 = std::operator<<(pbVar5,pcVar9);
      std::operator<<(pbVar5,pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      (**(code **)(*piVar2 + 0x14))();
      bStack_5 = thunk_FUN_00429fc0();
      puVar8 = (undefined4 *)*puVar8;
    } while (puVar8 != *(undefined4 **)(iStack_c + 4));
  }
  iVar6 = iStack_c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"BFMainNewRend\\game.cpp");
  uVar4 = *(uint *)(iVar6 + 8);
  iVar6 = FUN_006018db(0,abStack_2c,0x524,abStack_48);
  uVar7 = (uint)bStack_5;
  pcVar9 = " check sum is ";
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                           "NumTemplates loaded ");
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
  pbVar5 = std::operator<<(pbVar5,pcVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  return bStack_5;
}


