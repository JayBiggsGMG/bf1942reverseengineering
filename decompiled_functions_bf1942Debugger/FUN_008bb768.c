/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb768
 * Entry: 008bb768
 * Naming: address-based
 */


float10 FUN_008bb768(float param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  if ((*(float *)(in_ECX + 0xc) <= param_1) && (param_1 <= *(float *)(in_ECX + 0x10))) {
    iVar2 = *(int *)(in_ECX + 8);
    fVar4 = (float10)param_1 - (float10)*(float *)(in_ECX + 0xc);
    iVar3 = FUN_00921ea8();
    if (param_2._0_1_ == '\0') {
      return (float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4);
    }
    if (iVar3 < iVar2) {
      pfVar1 = (float *)(*(int *)(in_ECX + 4) + iVar3 * 4);
      return ((float10)pfVar1[1] - (float10)*pfVar1) *
             (extraout_ST1 - (float10)iVar3 * fVar4) * extraout_ST0 + (float10)*pfVar1;
    }
  }
  return (float10)param_2;
}


