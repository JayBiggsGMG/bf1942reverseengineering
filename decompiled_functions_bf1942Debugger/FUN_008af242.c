/*
 * Program: BF1942_r.exe
 * Function: FUN_008af242
 * Entry: 008af242
 * Naming: address-based
 */


float10 FUN_008af242(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  iVar1 = *(int *)(in_ECX + 0xc);
  fVar2 = (float10)FUN_004ef93d(0,(float)((float10)*(float *)(iVar1 + 0x34) *
                                          (float10)(1.0 - param_1) - (fVar2 - (float10)param_2)));
  return (float10)*(float *)(iVar1 + 0x30) *
         ((float10)(1.0 - param_1) * (float10)0.25 + (float10)*(float *)(iVar1 + 0x38) * fVar2);
}


