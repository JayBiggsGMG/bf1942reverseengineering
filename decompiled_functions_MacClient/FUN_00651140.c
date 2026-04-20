/*
 * Program: Battlefield 1942
 * Function: FUN_00651140
 * Entry: 00651140
 * Naming: address-based
 */


void FUN_00651140(int *param_1,float *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  double dVar7;
  double dVar8;
  ulong uVar6;
  
  dVar8 = (double)_log10(2.0);
  dVar7 = 1.0;
  dVar8 = (double)(float)dVar8;
  if (1.0 < (double)*param_2) {
    dVar7 = (double)*param_2;
  }
  dVar7 = (double)_log10(dVar7);
  uVar3 = FUN_007a4420((double)((float)((double)(float)dVar7 / dVar8) + 1.0));
  dVar7 = 1.0;
  if (1.0 < (double)param_2[2]) {
    dVar7 = (double)param_2[2];
  }
  dVar7 = (double)_log10(dVar7);
  uVar4 = FUN_007a4420((double)((float)((double)(float)dVar7 / dVar8) + 1.0));
  if (uVar3 < uVar4) {
    uVar3 = uVar4;
  }
  iVar1 = 1 << (uVar3 & 0x3f);
  *param_1 = iVar1;
  uVar2 = (ulong)((longlong)iVar1 * (longlong)iVar1);
  param_1[5] = uVar2;
  uVar6 = 1;
  if ((longlong)iVar1 * (longlong)iVar1 != 0) {
    uVar6 = uVar2;
  }
  pvVar5 = operator_new__(uVar6);
  param_1[3] = (int)pvVar5;
  for (uVar3 = 0; uVar3 < (uint)param_1[5]; uVar3 = uVar3 + 1) {
    *(undefined1 *)(param_1[3] + uVar3) = 0;
  }
  return;
}


