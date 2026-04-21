// Function: FUN_006df0b0
// Address: 006df0b0


void __thiscall FUN_006df0b0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_d8 [20];
  undefined4 uStack_c4;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  char *pcStack_b4;
  char *pcStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_a4;
  char acStack_a0 [4];
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  *(int *)(param_1 + 0x5c) = param_2[5];
  if (param_2[6] == 1) {
    iStack_8c = 0x6df103;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_1c,"VOTEMSG_KICK_PROGRESS");
    iStack_8c = 0x6df112;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,"VOTEMSG_KICK_NONCONCLUSIVE");
    iStack_8c = 0x6df121;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,"VOTEMSG_KICK_SUCCESS");
    iStack_8c = 0x6df130;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_70,"Kick Vote");
    piVar5 = (int *)(param_1 + 0xf4);
  }
  else {
    iStack_8c = 0x6df13e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_1c,"VOTEMSG_KICK_PROGRESS");
    iStack_8c = 0x6df14d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,"VOTEMSG_KICK_NONCONCLUSIVE");
    iStack_8c = 0x6df15c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,"VOTEMSG_KICK_SUCCESS");
    iStack_8c = 0x6df16b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_70,"Kick Vote (Team)");
    piVar5 = (int *)(param_1 + 0xf0);
  }
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  iVar3 = (**(code **)(*piVar2 + 0x44))();
  iVar4 = *param_2;
  iVar1 = param_2[5];
  if (iVar1 == 0) {
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 param_2[7];
    pcStack_a8 = (char *)param_2[2];
    pcStack_ac = (char *)param_2[1];
    pcStack_b0 = (char *)0x6df1b0;
    pcStack_b0 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_70);
    pcStack_b4 = "New %s issued. Vote Cast On Player %d. (%d cast of %d needed)";
    uStack_bc = 0x6df1bc;
    puStack_b8 = acStack_a0;
    FUN_00580eb0();
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6df1ca;
    FUN_006a87d0();
    pcStack_a8 = acStack_a0;
    pbStack_a4 = local_1c;
    pcStack_ac = (char *)0x6df1e2;
    FUN_005815b0();
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6df1e9;
    FUN_006df040();
    if (iVar4 == iVar3) {
      *piVar5 = -1;
    }
    else {
      iStack_8c = param_2[7];
      iStack_90 = param_2[2];
      iStack_94 = param_2[1];
      iStack_98 = param_2[6];
      uStack_9c = 0x6df213;
      iVar4 = FUN_006b2c10();
      *piVar5 = iVar4;
    }
  }
  else {
    if (iVar1 == 3) {
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   param_2[7];
      pcStack_a8 = (char *)param_2[2];
      pcStack_b4 = acStack_a0;
      pcStack_ac = (char *)param_2[1];
      pcStack_b0 = "Vote Cast On Player %d. (%d cast of %d needed)";
      puStack_b8 = (undefined1 *)0x6df248;
      FUN_00580eb0();
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6df256;
      FUN_006a87d0();
      iStack_8c = param_2[2];
      iStack_90 = param_2[1];
      iStack_94 = *piVar5;
      iStack_98 = 0x6df274;
      FUN_006b28d0();
      piVar5 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
      iVar4 = (**(code **)(*piVar5 + 0x44))();
      if (*param_2 != iVar4) goto LAB_006df375;
    }
    else {
      if (iVar1 == 1) {
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )param_2[7];
        pcStack_a8 = (char *)0x6df2bb;
        pcStack_a8 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_70);
        pcStack_ac = "%s was non-conclusive. %d more vote(s) needed.";
        pcStack_b4 = (char *)0x6df2c7;
        pcStack_b0 = acStack_a0;
        FUN_00580eb0();
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x6df2d5;
        FUN_006a87d0();
        pcStack_a8 = acStack_a0;
        pbStack_a4 = local_38;
        pcStack_ac = (char *)0x6df2ea;
        FUN_005815b0();
      }
      else {
        if (iVar1 != 2) goto LAB_006df375;
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )param_2[1];
        pcStack_a8 = (char *)param_2[2];
        pcStack_ac = (char *)0x6df30c;
        pcStack_ac = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_70);
        pcStack_b0 = "%s Result %d Players voted to kick player #%d";
        puStack_b8 = (undefined1 *)0x6df318;
        pcStack_b4 = acStack_a0;
        FUN_00580eb0();
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x6df326;
        FUN_006a87d0();
        uStack_c4 = 0x6df33b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_bc,"#PLAYERNAME#");
        FUN_005815b0(auStack_d8,local_54);
        FUN_006b2100();
      }
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6df364;
      FUN_006df040();
    }
    iStack_8c = 0x6df375;
    FUN_006b21e0();
  }
LAB_006df375:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


