/*
 * Program: BF1942_r.exe
 * Function: FUN_007b3a9e
 * Entry: 007b3a9e
 * Naming: address-based
 */


void FUN_007b3a9e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  *(int *)(in_ECX + 0x5c) = param_1[5];
  if (param_1[6] == 1) {
    iStack_8c = 0x7b3aed;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_78,"VOTEMSG_KICK_PROGRESS");
    iStack_8c = 0x7b3afb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_5c,"VOTEMSG_KICK_NONCONCLUSIVE");
    iStack_8c = 0x7b3b09;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_40,"VOTEMSG_KICK_SUCCESS");
    iStack_8c = 0x7b3b17;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_24,"Kick Vote");
    piVar3 = (int *)(in_ECX + 0xf4);
  }
  else {
    iStack_8c = 0x7b3b25;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_78,"VOTEMSG_KICK_PROGRESS");
    iStack_8c = 0x7b3b33;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_5c,"VOTEMSG_KICK_NONCONCLUSIVE");
    iStack_8c = 0x7b3b41;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_40,"VOTEMSG_KICK_SUCCESS");
    iStack_8c = 0x7b3b4f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_24,"Kick Vote (Team)");
    piVar3 = (int *)(in_ECX + 0xf0);
  }
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  (**(code **)(*piVar1 + 0x44))();
  iVar2 = param_1[5];
  if (iVar2 == 0) {
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 param_1[7];
    pcStack_a8 = (char *)param_1[2];
    pcStack_ac = (char *)param_1[1];
    pcStack_b0 = (char *)0x7b3b85;
    pcStack_b0 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_24);
    pcStack_b4 = "New %s issued. Vote Cast On Player %d. (%d cast of %d needed)";
    uStack_bc = 0x7b3b91;
    puStack_b8 = acStack_a0;
    FUN_00601cbf();
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b3b9f;
    FUN_0077f278();
    pcStack_a8 = acStack_a0;
    pbStack_a4 = local_78;
    pcStack_ac = (char *)0x7b3bb3;
    FUN_0060237b();
    pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x7b3bbb;
    FUN_007b3a5c();
    iStack_8c = param_1[7];
    iStack_90 = param_1[2];
    iStack_94 = param_1[1];
    iStack_98 = param_1[6];
    uStack_9c = 0x7b3bd7;
    iVar2 = FUN_00789696();
    *piVar3 = iVar2;
  }
  else {
    if (iVar2 == 3) {
      pcStack_b4 = acStack_a0;
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   param_1[7];
      pcStack_a8 = (char *)param_1[2];
      pcStack_ac = (char *)param_1[1];
      pcStack_b0 = "Vote Cast On Player %d. (%d cast of %d needed)";
      puStack_b8 = (undefined1 *)0x7b3bfc;
      FUN_00601cbf();
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x7b3c0a;
      FUN_0077f278();
      iStack_8c = param_1[2];
      iStack_90 = param_1[1];
      iStack_94 = *piVar3;
      iStack_98 = 0x7b3c22;
      FUN_00789252();
      piVar3 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
      iVar2 = (**(code **)(*piVar3 + 0x44))();
      if (*param_1 != iVar2) goto LAB_007b3d12;
    }
    else {
      if (iVar2 == 1) {
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )param_1[7];
        pcStack_a8 = (char *)0x7b3c60;
        pcStack_a8 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_24);
        pcStack_ac = "%s was non-conclusive. %d more vote(s) needed.";
        pcStack_b4 = (char *)0x7b3c6f;
        pcStack_b0 = acStack_a0;
        FUN_00601cbf();
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x7b3c7d;
        FUN_0077f278();
        pcStack_a8 = acStack_a0;
        pbStack_a4 = local_5c;
        pcStack_ac = (char *)0x7b3c91;
        FUN_0060237b();
      }
      else {
        if (iVar2 != 2) goto LAB_007b3d12;
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )param_1[1];
        pcStack_a8 = (char *)param_1[2];
        pcStack_ac = (char *)0x7b3cae;
        pcStack_ac = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(local_24);
        pcStack_b0 = "%s Result %d Players voted to kick player #%d";
        puStack_b8 = (undefined1 *)0x7b3cba;
        pcStack_b4 = acStack_a0;
        FUN_00601cbf();
        pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x7b3cc8;
        FUN_0077f278();
        uStack_c4 = 0x7b3cdd;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_bc,"#PLAYERNAME#");
        FUN_0060237b(auStack_d8,local_40);
        FUN_00788811();
      }
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x7b3d03;
      FUN_007b3a5c();
    }
    iStack_8c = 0x7b3d12;
    FUN_00788aec();
  }
LAB_007b3d12:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  return;
}


