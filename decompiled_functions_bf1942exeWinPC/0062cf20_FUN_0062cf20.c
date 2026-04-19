// Function: FUN_0062cf20
// Address: 0062cf20


void __thiscall FUN_0062cf20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  DAT_009c94bc = *(int **)(param_1 + 0x6c + *(int *)(param_2 + 0xc) * 4);
  if (DAT_009c94bc == (int *)0x0) {
    if ((DAT_009c0170 != '\0') &&
       ((iVar4 = (**(code **)(*DAT_009a99d4 + 0x138))(), iVar4 == 0 ||
        (uVar3 = (**(code **)(*DAT_009a99d4 + 0x13c))(), uVar3 < 0x60)))) {
      piVar1 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
      (**(code **)(*piVar1 + 0x1f0))(0);
      DAT_009c0170 = '\0';
      DAT_009c0190 = 0;
    }
    goto LAB_0062d093;
  }
  piVar1 = (int *)(**(code **)(*DAT_009c94bc + 8))(DAT_00914b68);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
  iVar4 = *piVar1;
  if (DAT_009c0190 == iVar4) goto LAB_0062d093;
  DAT_009c0190 = iVar4;
  if (DAT_009c94bc == (int *)0x0) {
LAB_0062cff8:
    if (DAT_009c0170 != '\0') {
      piVar1 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
      (**(code **)(*piVar1 + 0x1f0))(0);
      DAT_009c0170 = '\0';
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_009c94bc + 0x10))();
    if ((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2 == 0))
    goto LAB_0062cff8;
    if ((DAT_009c0170 == '\0') &&
       ((iVar2 = (**(code **)(*DAT_009a99d4 + 0x138))(), iVar2 == 0 ||
        (uVar3 = (**(code **)(*DAT_009a99d4 + 0x13c))(), uVar3 < 0x60)))) {
      piVar1 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
      (**(code **)(*piVar1 + 0x1f0))(1);
      DAT_009c0170 = '\x01';
      (**(code **)(*DAT_009c0184 + 0x130))(DAT_009c0184,iVar4);
      goto LAB_0062d093;
    }
  }
  (**(code **)(*DAT_009c0184 + 0x130))(DAT_009c0184,iVar4);
LAB_0062d093:
  iVar4 = *(int *)(param_2 + 0x14);
  iVar2 = *(int *)(param_2 + 0x18);
  if ((DAT_009c8efc != iVar4) || (DAT_009c8f00 != iVar2)) {
    DAT_009c8efc = iVar4;
    DAT_009c8f00 = iVar2;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x13,iVar4);
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x14,iVar2);
  }
  if (*(int *)(param_2 + 4) != 0) {
    (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,0x11,*(int *)(param_2 + 4),5);
  }
  if (*(int *)(param_2 + 8) == 0) {
    if (((DAT_009c92d0 != 1) || (DAT_009c92e0 != 2)) || (DAT_009c92f0 != 0)) {
      DAT_009c92d0 = 1;
      DAT_009c92e0 = 2;
      DAT_009c92f0 = 0;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,1,1);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,2,2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,3,0);
    }
    if (((DAT_009c9300 != 1) || (DAT_009c9310 != 2)) || (DAT_009c9320 != 0)) {
      DAT_009c9300 = 1;
      DAT_009c9310 = 2;
      DAT_009c9320 = 0;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,4,1);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,5,2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,6,0);
    }
  }
  else {
    (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,0x1a,*(int *)(param_2 + 8),1);
    FUN_006039c0();
    if (((DAT_009c92d0 != 4) || (DAT_009c92e0 != 1)) || (DAT_009c92f0 != 2)) {
      DAT_009c92d0 = 4;
      DAT_009c92e0 = 1;
      DAT_009c92f0 = 2;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,1,4);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,2,1);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,3,2);
    }
    if (((DAT_009c9300 != 2) || (DAT_009c9310 != 1)) || (DAT_009c9320 != 2)) {
      DAT_009c9300 = 2;
      DAT_009c9310 = 1;
      DAT_009c9320 = 2;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,4,2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,5,1);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,6,2);
    }
  }
  if (*(int *)(param_2 + 0xc) != 8) {
    FUN_006039c0();
  }
  return;
}


