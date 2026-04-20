/*
 * Program: BF1942_r.exe
 * Function: FUN_008322cc
 * Entry: 008322cc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008322cc(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_007832fb(0xc0490fdb,_DAT_00d35020 * *param_1,0x40490fdb);
  *(float *)(in_ECX + 0x74) = (float)fVar1;
  fVar1 = (float10)FUN_007832fb(0xc0490fdb,_DAT_00d35020 * param_1[1],0x40490fdb);
  *(float *)(in_ECX + 0x78) = (float)fVar1;
  fVar1 = (float10)FUN_007832fb(0xc0490fdb,_DAT_00d35020 * param_1[2],0x40490fdb);
  *(float *)(in_ECX + 0x7c) = (float)fVar1;
  return;
}


