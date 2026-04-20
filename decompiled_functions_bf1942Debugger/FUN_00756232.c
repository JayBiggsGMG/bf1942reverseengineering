/*
 * Program: BF1942_r.exe
 * Function: FUN_00756232
 * Entry: 00756232
 * Naming: address-based
 */


byte FUN_00756232(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  
  if ((((param_1 < 0.0) ||
       (fVar4 = (float10)(**(code **)(*in_ECX + 0xc))(), fVar4 < (float10)param_1)) ||
      (param_2 < 0.0)) ||
     ((fVar4 = (float10)(**(code **)(*in_ECX + 0x10))(), fVar4 < (float10)param_2 ||
      (in_ECX[0x53] == 0)))) {
    return 0;
  }
  uVar1 = FUN_00921ea8();
  iVar2 = FUN_00921ea8();
  iVar3 = (**(code **)(*(int *)in_ECX[5] + 0x30))();
  iVar2 = (iVar3 >> 1) * iVar2 + ((int)uVar1 >> 1);
  iVar3 = iVar3 * iVar3 >> 1;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (iVar3 <= iVar2) {
    iVar2 = iVar3 + -1;
  }
  if ((uVar1 & 1) != 0) {
    return *(byte *)(iVar2 + in_ECX[0x53]) & 0xf;
  }
  return *(byte *)(iVar2 + in_ECX[0x53]) >> 4;
}


