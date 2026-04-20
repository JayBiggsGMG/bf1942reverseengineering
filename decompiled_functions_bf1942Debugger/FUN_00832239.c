/*
 * Program: BF1942_r.exe
 * Function: FUN_00832239
 * Entry: 00832239
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00832239(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_007832fb(0xc0490fdb,_DAT_00d35020 * *param_1,0x40490fdb);
  *(float *)(in_ECX + 0x68) = (float)fVar1;
  fVar1 = (float10)FUN_007832fb(0xc0490fdb,_DAT_00d35020 * param_1[1],0x40490fdb);
  *(float *)(in_ECX + 0x6c) = (float)fVar1;
  fVar1 = (float10)FUN_007832fb(0xc0490fdb,_DAT_00d35020 * param_1[2],0x40490fdb);
  *(float *)(in_ECX + 0x70) = (float)fVar1;
  return;
}


