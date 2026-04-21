// Function: FUN_00570630
// Address: 00570630


void __fastcall FUN_00570630(int *param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  DAT_009c00f0 = 0;
  DAT_009c94bc = param_1;
  if (param_1 == (int *)0x0) {
    if (DAT_009c0170 != '\0') {
      iVar5 = (**(code **)(*DAT_009a99d4 + 0x138))();
      if (iVar5 != 0) {
        uVar4 = (**(code **)(*DAT_009a99d4 + 0x13c))();
        if (0x5f < uVar4) goto LAB_00570794;
      }
      piVar2 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
      (**(code **)(*piVar2 + 0x1f0))(0);
      DAT_009c0170 = '\0';
      DAT_009c0190 = 0;
    }
    goto LAB_00570794;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 8))(DAT_00914b68);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  iVar5 = *piVar2;
  if (DAT_009c0190 == iVar5) goto LAB_00570794;
  DAT_009c0190 = iVar5;
  if (DAT_009c94bc == (int *)0x0) {
LAB_00570703:
    if (DAT_009c0170 != '\0') {
      piVar2 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
      (**(code **)(*piVar2 + 0x1f0))(0);
      DAT_009c0170 = '\0';
    }
  }
  else {
    iVar3 = (**(code **)(*DAT_009c94bc + 0x10))();
    if ((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 == 0))
    goto LAB_00570703;
    if (DAT_009c0170 == '\0') {
      iVar3 = (**(code **)(*DAT_009a99d4 + 0x138))();
      if (iVar3 != 0) {
        uVar4 = (**(code **)(*DAT_009a99d4 + 0x13c))();
        if (0x5f < uVar4) goto LAB_0057072e;
      }
      piVar2 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
      (**(code **)(*piVar2 + 0x1f0))(1);
      DAT_009c0170 = '\x01';
      (**(code **)(*DAT_009c0184 + 0x130))(DAT_009c0184,iVar5);
      goto LAB_00570794;
    }
  }
LAB_0057072e:
  (**(code **)(*DAT_009c0184 + 0x130))(DAT_009c0184,iVar5);
LAB_00570794:
  if (*DAT_009c017c == '\0') {
    pcVar1 = DAT_009c017c + *(int *)(DAT_009c017c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *DAT_009c017c = '\x01';
  }
  *(int **)(DAT_009c017c + 0x914) = param_1;
  return;
}


