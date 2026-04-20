/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f441
 * Entry: 0088f441
 * Naming: address-based
 */


float10 FUN_0088f441(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x10) + 0x20);
  fVar2 = (float10)FUN_00707669(0x3f000000,(float)*(int *)(in_ECX + 0xc));
  return (((float10)0.5 - fVar2) + ((float10)0.5 - fVar2) + (float10)1.0) * (float10)fVar1;
}


