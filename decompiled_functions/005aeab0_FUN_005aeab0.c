// Function: FUN_005aeab0
// Address: 005aeab0


undefined4 __thiscall FUN_005aeab0(int param_1,float *param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint uVar7;
  
  iVar2 = FUN_00804af0();
  iVar3 = FUN_00804af0();
  iVar4 = FUN_00804af0();
  param_3 = param_3 * param_3;
  uVar7 = (iVar3 - iVar2) - iVar4 & 0xfff;
  iVar2 = uVar7 * 0x10;
  puVar5 = *(undefined4 **)(iVar2 + 4 + param_1);
  puVar1 = *(undefined4 **)(iVar2 + 8 + param_1);
  if (puVar5 != puVar1) {
    pfVar6 = (float *)(puVar5 + 3);
    do {
      if ((param_2[1] - pfVar6[-1]) * (param_2[1] - pfVar6[-1]) +
          (*param_2 - pfVar6[-2]) * (*param_2 - pfVar6[-2]) +
          (param_2[2] - *pfVar6) * (param_2[2] - *pfVar6) < param_3) goto LAB_005aec15;
      puVar5 = puVar5 + 4;
      pfVar6 = pfVar6 + 4;
    } while (puVar5 != puVar1);
  }
  iVar2 = uVar7 - 1;
  if (iVar2 < 0) {
    iVar2 = 0xfff;
  }
  puVar1 = *(undefined4 **)(iVar2 * 0x10 + 8 + param_1);
  puVar5 = *(undefined4 **)(iVar2 * 0x10 + param_1 + 4);
  if (puVar5 != puVar1) {
    pfVar6 = (float *)(puVar5 + 3);
    do {
      if ((*param_2 - pfVar6[-2]) * (*param_2 - pfVar6[-2]) +
          (param_2[1] - pfVar6[-1]) * (param_2[1] - pfVar6[-1]) +
          (param_2[2] - *pfVar6) * (param_2[2] - *pfVar6) < param_3) goto LAB_005aec15;
      puVar5 = puVar5 + 4;
      pfVar6 = pfVar6 + 4;
    } while (puVar5 != puVar1);
  }
  iVar2 = iVar2 + 2;
  if (0xfff < iVar2) {
    iVar2 = 0;
  }
  puVar5 = *(undefined4 **)(iVar2 * 0x10 + 4 + param_1);
  puVar1 = *(undefined4 **)(iVar2 * 0x10 + param_1 + 8);
  if (puVar5 != puVar1) {
    pfVar6 = (float *)(puVar5 + 3);
    do {
      if ((*param_2 - pfVar6[-2]) * (*param_2 - pfVar6[-2]) +
          (param_2[1] - pfVar6[-1]) * (param_2[1] - pfVar6[-1]) +
          (param_2[2] - *pfVar6) * (param_2[2] - *pfVar6) < param_3) {
LAB_005aec15:
        return *puVar5;
      }
      puVar5 = puVar5 + 4;
      pfVar6 = pfVar6 + 4;
    } while (puVar5 != puVar1);
  }
  return 0xffffffff;
}


