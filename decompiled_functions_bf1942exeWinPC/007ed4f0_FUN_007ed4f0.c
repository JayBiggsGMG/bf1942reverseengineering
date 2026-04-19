// Function: FUN_007ed4f0
// Address: 007ed4f0


undefined4 __fastcall FUN_007ed4f0(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iStack_f0;
  undefined1 *puStack_ec;
  int iStack_e8;
  int *piStack_e4;
  char *pcStack_e0;
  char *pcStack_dc;
  undefined1 auStack_cc [4];
  undefined **local_c8;
  undefined1 local_c4;
  char acStack_a8 [32];
  undefined1 auStack_88 [136];
  
  pcStack_dc = (char *)0x0;
  pcStack_e0 = "Object";
  local_c8 = &PTR_LAB_00944068;
  local_c4 = 0;
  puStack_ec = (undefined1 *)0x7ed51c;
  iStack_e8 = param_1;
  piStack_e4 = param_2;
  FUN_007f7a50();
  pcStack_dc = (char *)0x7ed52d;
  local_c8 = (undefined **)(**(code **)(*param_3 + 0x98))();
  pcStack_dc = "Ulong";
  pcStack_e0 = auStack_cc;
  piStack_e4 = (int *)0x7ed542;
  cVar1 = (**(code **)(*param_3 + 0x2c))();
  if (cVar1 == '\0') {
    return 0;
  }
  piStack_e4 = (int *)0x9443dc;
  iStack_e8 = 0x80;
  puStack_ec = auStack_88;
  iStack_f0 = param_1;
  cVar1 = (**(code **)(*param_3 + 0xa0))();
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*param_3 + 0xa0))(param_1,&stack0xffffff28,0x40);
  if (cVar1 == '\0') {
    return 0;
  }
  if (acStack_a8[0] == '\0') {
    piVar3 = (int *)FUN_007edea0();
    if ((char)iStack_e8 == '\0') {
      if (piVar3 == (int *)0x0) goto LAB_007ed727;
    }
    else if (piVar3 == (int *)0x0) {
      pcVar5 = "Meme: Error: Loading: Unknown class: %s\r\n";
      goto LAB_007ed71e;
    }
    uVar4 = FUN_007ed1a0();
    cVar1 = FUN_007edd80(uVar4);
    if (cVar1 == '\0') goto LAB_007ed727;
    piVar3 = (int *)(**(code **)(*piVar3 + 8))();
    *param_2 = (int)piVar3;
    cVar1 = (**(code **)(*piVar3 + 0x34))(param_1,param_3);
    if (cVar1 == '\0') {
      FUN_007eb780(param_1,"Meme: Error: Reading from istream \"%s\"\r\n",&iStack_f0);
      return 0;
    }
    piVar3 = (int *)(**(code **)(*(int *)*param_2 + 4))();
    (**(code **)(*piVar3 + 0x10))();
    pcVar5 = (char *)(**(code **)(*param_3 + 0x98))();
    if (pcVar5 == "Class name" + iStack_f0) goto LAB_007ed727;
    pcVar5 = "Meme: Warning: Reading differs from saved file \"%s\"\r\n";
  }
  else {
    iVar2 = FUN_007eb740(acStack_a8);
    *param_2 = iVar2;
    if (iVar2 != 0) goto LAB_007ed727;
    if ((char)iStack_e8 == '\0') {
      FUN_007ed3a0(acStack_a8);
      goto LAB_007ed727;
    }
    piVar3 = (int *)FUN_007edea0();
    if (piVar3 == (int *)0x0) {
LAB_007ed625:
      FUN_007eb780(param_1,"Meme: Error: Loading: Unknown class: %s\r\n",&iStack_e8);
    }
    else {
      uVar4 = FUN_007ed1a0();
      cVar1 = FUN_007edd80(uVar4);
      if (cVar1 == '\0') goto LAB_007ed625;
      iVar2 = (**(code **)(*piVar3 + 8))();
      *param_2 = iVar2;
      FUN_007ebd70(iVar2,acStack_a8);
      cVar1 = (**(code **)(*(int *)*param_2 + 0x34))(param_1,param_3);
      if (cVar1 == '\0') {
        FUN_007eb780(param_1,"Meme: Error reading from istream \"%s\"\r\n",&iStack_f0);
      }
      piVar3 = (int *)(**(code **)(*(int *)*param_2 + 4))();
      (**(code **)(*piVar3 + 0x10))();
    }
    pcVar5 = (char *)(**(code **)(*param_3 + 0x98))();
    if (pcVar5 == "Class name" + iStack_f0) goto LAB_007ed727;
    pcVar5 = "Meme: Warning: reading differs from saved file \"%s\"\r\n";
  }
LAB_007ed71e:
  FUN_007eb780(param_1,pcVar5,&iStack_e8);
LAB_007ed727:
  iVar2 = (**(code **)(*param_3 + 0x98))();
  (**(code **)(*param_3 + 0x90))("Class name" + (iStack_f0 - iVar2));
  return 1;
}


