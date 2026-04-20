/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb7f6
 * Entry: 008bb7f6
 * Naming: address-based
 */


float10 FUN_008bb7f6(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *in_ECX;
  float10 fVar5;
  float10 fVar6;
  float local_8;
  
  local_8 = 0.0;
  iVar4 = FUN_00921ea8();
  param_1 = 0;
  fVar1 = (float)in_ECX[4];
  fVar2 = (float)in_ECX[3];
  if (0 < iVar4) {
    do {
      fVar3 = (float)param_1 * (fVar1 - fVar2) * (1.0 / (float)iVar4) + (float)in_ECX[3];
      fVar5 = (float10)(*(code *)*in_ECX)(fVar3);
      fVar6 = (float10)FUN_008bb768(fVar3,param_2);
      fVar6 = fVar6 - (float10)(float)fVar5;
      if (fVar6 < (float10)0.0) {
        fVar6 = fVar6 * (float10)-1.0;
      }
      if ((float)fVar5 != 0.0) {
        local_8 = (float)((float10)local_8 + fVar6);
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar4);
  }
  return (float10)(1.0 / (float)iVar4) * (float10)local_8;
}


