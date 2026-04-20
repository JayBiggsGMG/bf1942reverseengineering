/*
 * Program: BF1942_r.exe
 * Function: FUN_00900d40
 * Entry: 00900d40
 * Naming: address-based
 */


undefined4 FUN_00900d40(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_EDX;
  char *pcVar6;
  char local_cc [128];
  char local_4c [64];
  int local_c;
  undefined4 local_8;
  
  FUN_00900adb();
  iVar2 = (**(code **)(*param_1 + 0x98))();
  cVar1 = (**(code **)(*param_1 + 0x2c))(&local_c,"Ulong");
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0xa0))();
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0xa0))();
  if (cVar1 == '\0') {
    return 0;
  }
  if (local_cc[0] == '\0') {
    piVar4 = (int *)FUN_0090190b();
    if (local_4c[0] == '\0') {
LAB_00900ec9:
      if (piVar4 == (int *)0x0) goto LAB_00900f46;
    }
    else if (piVar4 == (int *)0x0) {
      FUN_008ff2b5(local_8,"Meme: Error: Loading: Unknown class: %s\r\n",local_4c);
      goto LAB_00900ec9;
    }
    uVar5 = FUN_00900a9c();
    cVar1 = FUN_00901770(uVar5);
    if (cVar1 == '\0') goto LAB_00900f46;
    piVar4 = (int *)(**(code **)(*piVar4 + 8))();
    *in_EDX = (int)piVar4;
    cVar1 = (**(code **)(*piVar4 + 0x34))(local_8,param_1);
    if (cVar1 == '\0') {
      FUN_008ff2b5(local_8,"Meme: Error: Reading from istream \"%s\"\r\n",local_4c);
      return 0;
    }
    piVar4 = (int *)(**(code **)(*(int *)*in_EDX + 4))();
    (**(code **)(*piVar4 + 0x10))();
    iVar3 = (**(code **)(*param_1 + 0x98))();
    if (iVar3 == local_c + iVar2) goto LAB_00900f46;
    pcVar6 = "Meme: Warning: Reading differs from saved file \"%s\"\r\n";
  }
  else {
    iVar3 = FUN_008ff23e(local_cc);
    *in_EDX = iVar3;
    if (iVar3 != 0) goto LAB_00900f46;
    if (local_4c[0] == '\0') {
      FUN_00900c55(local_cc);
      goto LAB_00900f46;
    }
    piVar4 = (int *)FUN_0090190b();
    if (piVar4 == (int *)0x0) {
LAB_00900e53:
      FUN_008ff2b5(local_8,"Meme: Error: Loading: Unknown class: %s\r\n",local_4c);
    }
    else {
      uVar5 = FUN_00900a9c();
      cVar1 = FUN_00901770(uVar5);
      if (cVar1 == '\0') goto LAB_00900e53;
      iVar3 = (**(code **)(*piVar4 + 8))();
      *in_EDX = iVar3;
      FUN_008ff7bc(iVar3,local_cc);
      cVar1 = (**(code **)(*(int *)*in_EDX + 0x34))(local_8,param_1);
      if (cVar1 == '\0') {
        FUN_008ff2b5(local_8,"Meme: Error reading from istream \"%s\"\r\n",local_4c);
      }
      piVar4 = (int *)(**(code **)(*(int *)*in_EDX + 4))();
      (**(code **)(*piVar4 + 0x10))();
    }
    iVar3 = (**(code **)(*param_1 + 0x98))();
    if (iVar3 == local_c + iVar2) goto LAB_00900f46;
    pcVar6 = "Meme: Warning: reading differs from saved file \"%s\"\r\n";
  }
  FUN_008ff2b5(local_8,pcVar6,local_4c);
LAB_00900f46:
  iVar3 = (**(code **)(*param_1 + 0x98))();
  (**(code **)(*param_1 + 0x90))((local_c - iVar3) + iVar2);
  return 1;
}


