/*
 * Program: BF1942_r.exe
 * Function: FUN_0051db87
 * Entry: 0051db87
 * Naming: address-based
 */


undefined4 FUN_0051db87(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar1 = *(float *)(in_ECX + 4);
  fVar2 = (float10)FUN_00602944();
  if (fVar2 < (float10)fVar1) {
    return 1;
  }
  return 0;
}


