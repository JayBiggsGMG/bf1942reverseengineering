// Function: FUN_0076bd10
// Address: 0076bd10


undefined4 * __thiscall
FUN_0076bd10(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,int param_10)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007a7de0(param_9,param_8,uVar2);
  puVar5 = (undefined4 *)0x0;
  *param_1 = &PTR_FUN_00937a0c;
  param_1[0xd] = 0;
  FUN_007bc620(&param_10,&param_10);
  *(undefined1 *)(param_1 + 0x11) = (undefined1)param_10;
  if (param_6 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*param_6;
  }
  for (; puVar5 != param_6; puVar5 = (undefined4 *)*puVar5) {
    bVar1 = *(byte *)(puVar5 + 2);
    iVar4 = param_1[5];
    param_10 = *(int *)(iVar4 + 4);
    piVar3 = (int *)FUN_0045baf0(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      piVar3[1] = param_10;
      *(ushort *)(piVar3 + 2) = (ushort)bVar1;
    }
    FUN_00743260(1);
    *(int **)(iVar4 + 4) = piVar3;
    *(int **)piVar3[1] = piVar3;
  }
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  param_1[3] = param_4;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[2] = uVar2;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[0xc] = uVar2;
  iVar6 = 0;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar4) {
    do {
      *(undefined4 *)(param_1[7] + iVar6 * 4) = 0;
      *(undefined4 *)(param_1[0xc] + iVar6 * 4) = 0xffffffff;
      *(undefined4 *)(param_1[2] + iVar6 * 4) = 0xffffffff;
      iVar6 = iVar6 + 1;
      iVar4 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar6 < iVar4);
  }
  FUN_00803640(param_1);
  if (param_6 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_6;
  }
  FUN_0078ffe0(&param_10,uVar2,param_6);
  FUN_0045bb60(param_6);
  return param_1;
}


