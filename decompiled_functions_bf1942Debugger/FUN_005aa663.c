/*
 * Program: BF1942_r.exe
 * Function: FUN_005aa663
 * Entry: 005aa663
 * Naming: address-based
 */


float * FUN_005aa663(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_005a8e9b();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x28))(uVar1);
    *(float *)(in_ECX + 0xa4) = (float)fVar3;
    return (float *)(in_ECX + 0xa4);
  }
  return (float *)0x0;
}


