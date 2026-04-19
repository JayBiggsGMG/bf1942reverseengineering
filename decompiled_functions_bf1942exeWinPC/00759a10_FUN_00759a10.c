// Function: FUN_00759a10
// Address: 00759a10


undefined1 FUN_00759a10(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int *unaff_retaddr;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*param_1 + 0xcc))();
  (**(code **)(*param_1 + 0xb0))();
  piVar3 = (int *)FUN_00742030();
  iVar7 = *piVar3;
  iVar4 = (**(code **)(*param_1 + 0xd4))();
  uVar5 = (**(code **)(iVar7 + 0x54))();
  if ((((uVar5 & 0xffff) == 0) ||
      (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
      *(short *)((int)piVar3 + 6) != (short)(uVar5 >> 0x10))) || (iVar7 = *piVar3, iVar7 == 0)) {
    return 0;
  }
  if ((*(uint *)(iVar7 + 0x10) >> 2 & 1) != 0) {
    if (iVar7 == -0x24) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar7 + 0x2c);
    }
    puStack_10 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x18))();
    piVar3 = DAT_00a89cd8;
    uStack_8 = puStack_10[2];
    uStack_c = *puStack_10;
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar6 + 4) + 0x20) + 0x94))(2);
    cVar2 = (**(code **)(*piVar3 + 0x84))(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&puStack_10);
    if (cVar2 == '\0') {
      iVar7 = (**(code **)(**(int **)(*(int *)(iVar4 + 4) + 0x20) + 0x94))(3);
      if ((*(char *)(*(int *)(iVar7 + 8) + 0x15) == '\0') &&
         ((((uint)unaff_retaddr[4] >> 2 & 1) != 0 ||
          (cVar2 = (**(code **)(*(int *)unaff_retaddr[8] + 0x68))(), cVar2 == '\0')))) {
        return 0;
      }
    }
    else {
      (**(code **)(**(int **)(iVar7 + 0x20) + 0x94))(2);
      FUN_007a2fe0(puStack_10);
    }
  }
  if ((((uint)unaff_retaddr[4] >> 2 & 1) == 0) &&
     (cVar2 = (**(code **)(*(int *)unaff_retaddr[8] + 0x68))(), cVar2 != '\0')) {
    return 1;
  }
  uVar9 = 1;
  iVar7 = (**(code **)(*param_1 + 0x170))();
  puVar1 = *(undefined4 **)(iVar7 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*puVar1;
  }
  if (puVar8 != puVar1) {
    while( true ) {
      uVar5 = puVar8[2] & 0xffff;
      if ((((uVar5 != 0) &&
           (piVar3 = (int *)(*DAT_00a786f0 + -8 + uVar5 * 8),
           *(short *)((int)piVar3 + 6) == (short)((uint)puVar8[2] >> 0x10))) &&
          (iVar7 = *piVar3, iVar7 != 0)) && ((*(uint *)(iVar7 + 4) >> 0x1b & 1) != 0)) break;
      puVar8 = (undefined4 *)*puVar8;
      if (puVar8 == puVar1) {
        return 1;
      }
    }
    uVar9 = 0;
  }
  return uVar9;
}


