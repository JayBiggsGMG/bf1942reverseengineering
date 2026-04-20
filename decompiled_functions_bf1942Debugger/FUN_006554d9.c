/*
 * Program: BF1942_r.exe
 * Function: FUN_006554d9
 * Entry: 006554d9
 * Naming: address-based
 */


float * FUN_006554d9(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0064f41c();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x2c))(uVar1);
    *(float *)(in_ECX + 0xa4) = (float)fVar3;
    return (float *)(in_ECX + 0xa4);
  }
  return (float *)0x0;
}


