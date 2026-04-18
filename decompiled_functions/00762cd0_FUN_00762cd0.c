// Function: FUN_00762cd0
// Address: 00762cd0


undefined4 * __thiscall
FUN_00762cd0(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8,undefined4 param_9
            )

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007a7de0(param_9,param_8,uVar1);
  puVar4 = (undefined4 *)0x0;
  *param_1 = &PTR_FUN_009378e0;
  param_1[0xd] = 0;
  FUN_007bc620(&param_2,&param_2);
  param_1[0x11] = 0x759dc150;
  if (param_6 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*param_6;
  }
  if (puVar4 != param_6) {
    do {
      iVar3 = param_1[5];
      param_8 = *(int *)(iVar3 + 4);
      param_9 = CONCAT22(param_9._2_2_,(ushort)*(byte *)(puVar4 + 2));
      piVar2 = (int *)FUN_0045baf0(0xc);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
        piVar2[1] = param_8;
        *(undefined2 *)(piVar2 + 2) = (undefined2)param_9;
      }
      FUN_00743260(1);
      *(int **)(iVar3 + 4) = piVar2;
      *(int **)piVar2[1] = piVar2;
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != param_6);
  }
  puVar4 = param_6;
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  param_1[3] = param_4;
  iVar3 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar3 << 2);
  uVar1 = FUN_00727470();
  param_1[2] = uVar1;
  iVar3 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar3 << 2);
  uVar1 = FUN_00727470();
  param_1[0xc] = uVar1;
  iVar5 = 0;
  iVar3 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar3) {
    do {
      *(undefined4 *)(param_1[7] + iVar5 * 4) = 0;
      *(undefined4 *)(param_1[0xc] + iVar5 * 4) = 0xffffffff;
      *(undefined4 *)(param_1[2] + iVar5 * 4) = 0xffffffff;
      iVar5 = iVar5 + 1;
      iVar3 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar5 < iVar3);
  }
  FUN_00803640(param_1);
  iVar3 = FUN_0045baf0(0x18);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007af3b0(&LAB_00762a10,0,0x3f800000,0x3cf5c28f);
  }
  param_1[0x12] = uVar1;
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar4;
  }
  FUN_0078ffe0(&param_2,uVar1,puVar4);
  FUN_0045bb60(param_6);
  return param_1;
}


