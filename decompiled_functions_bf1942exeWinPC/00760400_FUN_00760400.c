// Function: FUN_00760400
// Address: 00760400


undefined4 * __thiscall
FUN_00760400(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8,undefined4 param_9
            )

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_c [12];
  
  uVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007a7de0(param_9,param_8,uVar2);
  *param_1 = &PTR_FUN_009377a8;
  if (param_6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*param_6;
  }
  if (puVar6 != param_6) {
    do {
      iVar4 = param_1[5];
      param_8 = *(int *)(iVar4 + 4);
      param_9 = CONCAT22(param_9._2_2_,(ushort)*(byte *)(puVar6 + 2));
      piVar3 = (int *)FUN_0045baf0(0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar4;
        piVar3[1] = param_8;
        *(undefined2 *)(piVar3 + 2) = (undefined2)param_9;
      }
      FUN_00743260(1);
      *(int **)(iVar4 + 4) = piVar3;
      *(int **)piVar3[1] = piVar3;
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != param_6);
  }
  puVar6 = param_6;
  *(undefined1 *)(param_1 + 1) = param_2;
  param_1[3] = param_4;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[2] = uVar2;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[0xd] = uVar2;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[0xe] = uVar2;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[0xc] = uVar2;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[0xf] = uVar2;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar4 << 2);
  uVar2 = FUN_00727470();
  param_1[0x10] = uVar2;
  iVar7 = 0;
  iVar4 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar4) {
    do {
      iVar4 = FUN_0045baf0(0xac);
      if (iVar4 != 0) {
        FUN_007aea30(auStack_c,0,0);
      }
      uVar2 = FUN_00727470();
      iVar4 = *DAT_00a786f0;
      uVar1 = *(uint *)(iVar4 + 0x7fff8);
      if ((int)uVar1 < 1) {
        uVar5 = 0;
      }
      else {
        *(undefined4 *)(iVar4 + -8 + uVar1 * 8) = uVar2;
        uVar5 = (uint)*(ushort *)(iVar4 + -2 + uVar1 * 8) << 0x10 | uVar1;
        if (*(int *)(iVar4 + 0x7fffc) == *(int *)(iVar4 + 0x7fff8)) {
          *(undefined4 *)(iVar4 + 0x7fffc) = 0;
          *(undefined4 *)(iVar4 + 0x7fff8) = 0;
        }
        else {
          *(uint *)(iVar4 + 0x7fff8) = (uint)*(ushort *)(iVar4 + -4 + uVar1 * 8);
        }
      }
      *(uint *)(param_1[2] + iVar7 * 4) = uVar5;
      *(undefined4 *)(param_1[0xd] + iVar7 * 4) = 0;
      *(undefined4 *)(param_1[0xe] + iVar7 * 4) = 0;
      *(undefined4 *)(param_1[7] + iVar7 * 4) = 0;
      *(undefined4 *)(param_1[0xc] + iVar7 * 4) = 0x42c80000;
      FUN_0045baf0(0x20);
      uVar2 = FUN_00727470();
      *(undefined4 *)(param_1[0xf] + iVar7 * 4) = uVar2;
      **(undefined4 **)(param_1[0xf] + iVar7 * 4) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 4) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 8) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0xc) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0x10) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0x14) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0x18) = 0x42c80000;
      *(undefined4 *)(*(int *)(param_1[0xf] + iVar7 * 4) + 0x1c) = 0x42c80000;
      *(undefined4 *)(param_1[0x10] + iVar7 * 4) = 0xffffffff;
      iVar7 = iVar7 + 1;
      iVar4 = (**(code **)(*DAT_00a89778 + 4))();
      puVar6 = param_6;
    } while (iVar7 < iVar4);
  }
  if (puVar6 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar6;
  }
  FUN_0078ffe0(&param_2,uVar2,puVar6);
  FUN_0045bb60(param_6);
  return param_1;
}


