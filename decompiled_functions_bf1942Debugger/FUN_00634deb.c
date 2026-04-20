/*
 * Program: BF1942_r.exe
 * Function: FUN_00634deb
 * Entry: 00634deb
 * Naming: address-based
 */


undefined4 FUN_00634deb(float *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  
  iVar1 = FUN_00631335(param_1);
  param_2 = param_2 * param_2;
  iVar2 = iVar1 * 0x10 + in_ECX;
  puVar4 = *(undefined4 **)(iVar2 + 4);
  puVar3 = *(undefined4 **)(iVar2 + 8);
  if (puVar4 != puVar3) {
    pfVar5 = (float *)(puVar4 + 3);
    do {
      if ((param_1[1] - pfVar5[-1]) * (param_1[1] - pfVar5[-1]) +
          (*param_1 - pfVar5[-2]) * (*param_1 - pfVar5[-2]) +
          (param_1[2] - *pfVar5) * (param_1[2] - *pfVar5) < param_2) goto LAB_00634f14;
      puVar4 = puVar4 + 4;
      pfVar5 = pfVar5 + 4;
    } while (puVar4 != puVar3);
  }
  iVar1 = iVar1 + -1;
  if (iVar1 < 0) {
    iVar1 = 0xfff;
  }
  iVar2 = iVar1 * 0x10 + in_ECX;
  puVar4 = *(undefined4 **)(iVar2 + 4);
  puVar3 = *(undefined4 **)(iVar2 + 8);
  if (puVar4 != puVar3) {
    pfVar5 = (float *)(puVar4 + 3);
    do {
      if ((*param_1 - pfVar5[-2]) * (*param_1 - pfVar5[-2]) +
          (param_1[1] - pfVar5[-1]) * (param_1[1] - pfVar5[-1]) +
          (param_1[2] - *pfVar5) * (param_1[2] - *pfVar5) < param_2) {
LAB_00634f14:
        return *puVar4;
      }
      puVar4 = puVar4 + 4;
      pfVar5 = pfVar5 + 4;
    } while (puVar4 != puVar3);
  }
  iVar1 = iVar1 + 2;
  if (0xfff < iVar1) {
    iVar1 = 0;
  }
  iVar1 = iVar1 * 0x10 + in_ECX;
  puVar3 = *(undefined4 **)(iVar1 + 4);
  puVar4 = *(undefined4 **)(iVar1 + 8);
  if (puVar3 != puVar4) {
    pfVar5 = (float *)(puVar3 + 3);
    do {
      if ((*param_1 - pfVar5[-2]) * (*param_1 - pfVar5[-2]) +
          (param_1[1] - pfVar5[-1]) * (param_1[1] - pfVar5[-1]) +
          (param_1[2] - *pfVar5) * (param_1[2] - *pfVar5) < param_2) {
        return *puVar3;
      }
      puVar3 = puVar3 + 4;
      pfVar5 = pfVar5 + 4;
    } while (puVar3 != puVar4);
  }
  return 0xffffffff;
}


