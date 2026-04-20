/*
 * Program: BF1942_r.exe
 * Function: FUN_006bea03
 * Entry: 006bea03
 * Naming: address-based
 */


void FUN_006bea03(int *param_1,int param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_2 + 0xc),1);
  *(float *)(param_2 + 0x40) = (float)fVar1;
  if (*(int *)(param_2 + 8) == 1) {
    if ((float10)0.0 <= fVar1) goto LAB_006bea44;
  }
  else {
    if (*(int *)(param_2 + 8) != 2) {
      return;
    }
    if (fVar1 <= (float10)0.0) {
      fVar1 = -fVar1;
      goto LAB_006bea44;
    }
  }
  fVar1 = (float10)0;
LAB_006bea44:
  *(float *)(param_2 + 0x40) = (float)fVar1;
  return;
}


