// Function: FUN_006dea50
// Address: 006dea50


void __thiscall FUN_006dea50(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_9c [20];
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  char *pcStack_70;
  char *pcStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [4];
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  *(int *)(param_1 + 0xc) = param_2[5];
  piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  iVar2 = (**(code **)(*piVar1 + 0x44))();
  iVar6 = *param_2;
  FUN_004444b0();
  iVar3 = FUN_004444b0();
  puVar4 = (undefined4 *)0x0;
  if (*(undefined4 **)(iVar3 + 4) != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)**(undefined4 **)(iVar3 + 4);
  }
  iVar3 = param_2[1];
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      do {
        iVar3 = iVar3 + -1;
        puVar4 = (undefined4 *)puVar4[1];
      } while (iVar3 != 0);
    }
  }
  else {
    do {
      iVar3 = iVar3 + -1;
      puVar4 = (undefined4 *)*puVar4;
    } while (iVar3 != 0);
  }
  pcStack_6c = (undefined1 *)0x6deac5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_64,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar4 + 2));
  FUN_006dde80();
  iVar3 = param_2[5];
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x10) = param_3;
    pcStack_6c = (char *)param_2[2];
    pcStack_70 = (char *)0x6deaf7;
    pcStack_70 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(abStack_38);
    pcStack_74 = (char *)param_2[1];
    pcStack_78 = "New Map Vote Issued. Vote Cast On map %d, %s. (%d cast of %d needed)";
    uStack_80 = 0x6deb07;
    puStack_7c = abStack_64;
    FUN_00580eb0();
    FUN_006a87d0();
    iStack_50 = 0x6deb24;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"VOTEMSG_MAP_PROGRESS");
    pcStack_6c = (char *)abStack_64;
    pcStack_70 = (char *)0x6deb39;
    FUN_005815b0();
    FUN_006dde20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    if (iVar6 == iVar2) {
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      return;
    }
    iStack_50 = param_2[7];
    iStack_54 = param_2[2];
    iStack_58 = param_2[1];
    iStack_5c = param_2[6];
    uStack_60 = 0x6deb6f;
    uVar5 = FUN_006b2c10();
    *(undefined4 *)(param_1 + 0x40) = uVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    return;
  }
  if (iVar3 == 3) {
    pcStack_6c = (char *)param_2[2];
    pcStack_70 = (char *)0x6debbd;
    pcStack_70 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(abStack_38);
    pcStack_74 = (char *)param_2[1];
    pcStack_78 = "Vote Cast On Map %d, %s. (%d cast of %d needed)";
    uStack_80 = 0x6debcd;
    puStack_7c = abStack_64;
    FUN_00580eb0();
    FUN_006a87d0();
    iStack_50 = param_2[2];
    iStack_54 = param_2[1];
    iStack_58 = *(undefined4 *)(param_1 + 0x40);
    iStack_5c = 0x6debf9;
    FUN_006b28d0();
    piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
    iVar6 = (**(code **)(*piVar1 + 0x44))();
    if (*param_2 != iVar6) goto LAB_006ded36;
  }
  else if (iVar3 == 1) {
    pcStack_70 = (char *)abStack_64;
    pcStack_6c = "Map Vote was non-conclusive. %d more vote(s) needed.";
    pcStack_74 = (char *)0x6dec3e;
    FUN_00580eb0();
    FUN_006a87d0();
    iStack_50 = 0x6dec5b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"VOTEMSG_MAP_NONCONCLUSIVE");
    pcStack_6c = (char *)abStack_64;
    pcStack_70 = (char *)0x6dec70;
    FUN_005815b0();
    FUN_006dde20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  else {
    if (iVar3 != 2) goto LAB_006ded36;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (abStack_38);
    pcStack_70 = (char *)param_2[2];
    pcStack_78 = (char *)abStack_64;
    pcStack_6c = (char *)param_2[1];
    pcStack_74 = "Map Vote Result %d Players voted for map #%d, %s.";
    puStack_7c = (undefined1 *)0x6decbf;
    FUN_00580eb0();
    FUN_006a87d0();
    iStack_50 = 0x6decdc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"VOTEMSG_MAP_SUCCESS");
    uStack_88 = 0x6decf1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_80,"#MAPNAME#");
    FUN_005815b0(auStack_9c,abStack_1c);
    FUN_006b2100();
    FUN_006dde20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  iStack_50 = 0x6ded36;
  FUN_006b21e0();
LAB_006ded36:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  return;
}


