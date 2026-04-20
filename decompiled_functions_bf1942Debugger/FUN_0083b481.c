/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b481
 * Entry: 0083b481
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0083b481(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  fVar1 = param_3[2];
  fVar2 = *param_3;
  iVar5 = FUN_0070d050();
  if (iVar5 != 0) {
    return 0;
  }
  fVar4 = _DAT_00bfeae8 * fVar1 + _DAT_00bfeae4 * fVar2;
  fVar3 = _DAT_00bfeaf0 * fVar1 + _DAT_00bfeaec * fVar2;
  if (0.0 <= fVar4) {
    if (fVar3 < 0.0) {
      *in_ECX = 0;
      goto LAB_0083b521;
    }
    *in_ECX = 1;
  }
  else if (fVar3 < 0.0) {
    *in_ECX = 3;
    fVar3 = fVar4;
LAB_0083b521:
    fVar4 = -fVar3;
  }
  else {
    *in_ECX = 2;
    fVar4 = fVar3;
  }
  *param_1 = fVar4;
  fVar3 = _DAT_00bfead4 * fVar2 + _DAT_00bfead8 * fVar1;
  fVar1 = _DAT_00bfeadc * fVar2 + _DAT_00bfeae0 * fVar1;
  if (0.0 <= fVar3) {
    if (0.0 <= fVar1) {
      *in_EDX = 4;
      goto LAB_0083b5aa;
    }
    *in_EDX = 7;
  }
  else {
    if (0.0 <= fVar1) {
      *in_EDX = 5;
      fVar3 = fVar1;
      goto LAB_0083b5aa;
    }
    *in_EDX = 6;
    fVar1 = fVar3;
  }
  fVar3 = -fVar1;
LAB_0083b5aa:
  *param_2 = fVar3;
  return 1;
}


