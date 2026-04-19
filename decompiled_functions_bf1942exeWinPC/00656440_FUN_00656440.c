// Function: FUN_00656440
// Address: 00656440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00656440(int param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6,uint param_7,
            uint param_8,uint param_9,uint param_10,uint param_11)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float local_10;
  
  if ((char)param_2[5] != '\0') {
    while (param_2[3] != 0) {
      local_10 = (float)param_2[6];
      puVar2 = (undefined4 *)*param_2;
      uVar9 = (int)((param_10 & 0xffff) + (param_8 & 0xffff)) >> 1;
      uVar8 = (int)((param_11 & 0xffff) + (param_9 & 0xffff)) >> 1;
      if ((puVar2 != (undefined4 *)0x0) && ((int *)*puVar2 == param_2)) {
        local_10 = ((float)puVar2[6] + (float)param_2[6]) * _DAT_008c4220;
      }
      fVar3 = *(float *)(param_1 + 0x310);
      (**(code **)(*DAT_009a945c + 0x1c))
                (*(int *)((int)fVar3 + 0x20) + (param_10 & 0xffff),
                 *(int *)((int)fVar3 + 0x24) + (param_11 & 0xffff));
      (**(code **)(*DAT_009a945c + 0x1c))
                (*(int *)(uVar9 + 0x20) + (param_6 & 0xffff),
                 *(int *)(uVar9 + 0x24) + (param_7 & 0xffff));
      uVar6 = (**(code **)(*DAT_009a945c + 0x1c))
                        (*(int *)(*(int *)(param_1 + 0x310) + 0x20) + uVar9,
                         *(int *)(*(int *)(param_1 + 0x310) + 0x24) + uVar8);
      iVar4 = *(int *)(*(int *)(param_1 + 0x310) + 0x24);
      pfVar7 = (float *)(*(int *)(param_1 + 0x3e4) * 0x20 + *(int *)(param_1 + 1000));
      *pfVar7 = (float)(int)(*(int *)(*(int *)(param_1 + 0x310) + 0x20) + uVar9);
      pfVar7[1] = ((float)uVar6 - fVar3) * local_10 + fVar3;
      pfVar7[2] = (float)(int)(iVar4 + uVar8);
      *(undefined4 *)(*(int *)(param_1 + 0x3e4) * 0x20 + 0xc + *(int *)(param_1 + 1000)) =
           0xffffffff;
      fVar3 = *(float *)(param_1 + 0x3c8);
      fVar1 = *(float *)(param_1 + 0x3c0);
      pfVar7 = (float *)(*(int *)(param_1 + 0x3e4) * 0x20 + 0x10 + *(int *)(param_1 + 1000));
      *pfVar7 = (float)uVar9 * *(float *)(param_1 + 0x3c4) + *(float *)(param_1 + 0x3c0);
      pfVar7[1] = (float)uVar8 * fVar3 + fVar1;
      fVar3 = *(float *)(param_1 + 0x3d0);
      pfVar7 = (float *)(*(int *)(param_1 + 0x3e4) * 0x20 + 0x18 + *(int *)(param_1 + 1000));
      *pfVar7 = (float)uVar9 * *(float *)(param_1 + 0x3cc);
      pfVar7[1] = (float)uVar8 * fVar3;
      iVar4 = *(int *)(param_1 + 0x3e4);
      *(int *)(param_1 + 0x3e4) = iVar4 + 1;
      FUN_00656440(param_2[3],iVar4,param_3,param_4,uVar9,uVar8,param_6,param_7,param_8,param_9);
      param_9 = param_11;
      param_11 = param_7;
      uVar5 = param_6;
      param_2 = (int *)param_2[4];
      param_8 = param_10;
      param_4 = param_5;
      param_5 = param_3;
      param_3 = iVar4;
      param_6 = uVar9;
      param_7 = uVar8;
      param_10 = uVar5;
      if ((char)param_2[5] == '\0') {
        return;
      }
    }
    iVar4 = *(int *)(param_1 + 0x328);
    *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
    *(int *)(param_1 + 0x328) = iVar4 + 1;
    *(short *)(param_2 + 7) = (short)iVar4 * 3;
    *(undefined2 *)(*(int *)(param_1 + 0x3ec) + iVar4 * 6) = (undefined2)param_3;
    *(undefined2 *)(*(int *)(param_1 + 0x3ec) + 2 + iVar4 * 6) = (undefined2)param_4;
    *(undefined2 *)(*(int *)(param_1 + 0x3ec) + 4 + iVar4 * 6) = (undefined2)param_5;
  }
  return;
}


