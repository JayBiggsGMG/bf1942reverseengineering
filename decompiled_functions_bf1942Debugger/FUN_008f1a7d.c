/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1a7d
 * Entry: 008f1a7d
 * Naming: address-based
 */


void FUN_008f1a7d(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int in_ECX;
  float *extraout_EDX;
  undefined4 *extraout_EDX_00;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 0x20) == '\0') {
    fVar2 = (float10)FUN_008f19b8(param_1 + 8,param_2,param_3);
    extraout_EDX_00[1] = (float)fVar2;
    *extraout_EDX_00 = *extraout_EDX_00;
  }
  else {
    fVar1 = *(float *)(param_1 + 0xc);
    fVar2 = (float10)FUN_008f19b8(param_1 + 8,param_2,param_3);
    *extraout_EDX = (float)fVar2;
    extraout_EDX[1] = fVar1;
  }
  return;
}


