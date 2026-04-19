// Function: FUN_007918d0
// Address: 007918d0


void __thiscall FUN_007918d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 local_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  iVar5 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4);
  if (iVar5 == 0) {
    return;
  }
  piVar2 = (int *)FUN_00740a00(local_10,&param_2);
  if (*piVar2 == *(int *)(param_1 + 0x50)) {
    iVar7 = *(int *)(iVar5 + 4);
    if (iVar7 == -1) {
      if (*(int *)(iVar5 + 0xc) == -1) goto LAB_00791942;
      uVar3 = 1;
    }
    else {
      FUN_00722910(iVar7);
      uVar3 = FUN_00722b80(iVar7);
      FUN_00791260(uVar3,1,param_1);
      uVar3 = 0;
    }
    FUN_00791400(uVar3,param_1);
  }
LAB_00791942:
  uVar4 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x5c) + iVar1 * 4) + 0xcc))();
  if (((((uVar4 & 0xffff) != 0) &&
       (piVar2 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
       *(short *)((int)piVar2 + 6) == (short)(uVar4 >> 0x10))) &&
      (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) && (((uint)piVar2[4] >> 3 & 1) != 0)) {
    if (piVar2 == (int *)0xffffffdc) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar2[0xb];
    }
    param_2 = FUN_00722910();
    if (iVar5 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar5 = (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 0x20) + 0x94))(2);
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 4);
    }
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
    uStack_4 = puVar6[2];
    uStack_8 = puVar6[1];
    uStack_c = *puVar6;
    if (piVar2 == (int *)0xffffffdc) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar2[0xc];
    }
    iVar5 = (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 0x20) + 0x94))(3);
    iVar7 = FUN_00722c60(local_10,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x10),uVar3,
                         *(undefined4 *)(param_1 + 0x214));
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + iVar1 * 4) + 0xc);
    if (*(int *)(iVar7 + 0xec) != iVar5) {
      uVar3 = FUN_00722b80(iVar5);
      FUN_007911f0(uVar3,iVar7,param_1);
    }
  }
  return;
}


