/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bf82
 * Entry: 0070bf82
 * Naming: address-based
 */


float10 FUN_0070bf82(void)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)FUN_004ef93d(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x1c));
  fVar2 = (float)fVar1;
  fVar1 = (float10)FUN_004ef93d(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
  fVar1 = (float10)FUN_004ef93d((float)fVar1,fVar2);
  return fVar1 * (float10)0.5;
}


