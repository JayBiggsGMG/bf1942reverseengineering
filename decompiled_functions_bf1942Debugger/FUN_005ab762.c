/*
 * Program: BF1942_r.exe
 * Function: FUN_005ab762
 * Entry: 005ab762
 * Naming: address-based
 */


float * FUN_005ab762(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_005a8f28();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x2c))(uVar1);
    *(float *)(in_ECX + 0xa4) = (float)fVar3;
    return (float *)(in_ECX + 0xa4);
  }
  return (float *)0x0;
}


