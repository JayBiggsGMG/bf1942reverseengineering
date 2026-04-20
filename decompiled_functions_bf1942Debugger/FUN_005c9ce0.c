/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9ce0
 * Entry: 005c9ce0
 * Naming: address-based
 */


float10 FUN_005c9ce0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_0057b6bd();
  if (((iVar1 == 0) || (*(int **)(iVar1 + 0x4c) == (int *)0x0)) ||
     (iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar1 != 0x9493)) {
    return (float10)1.0;
  }
  iVar1 = *(int *)(in_ECX + 0x4c);
  iVar2 = FUN_0056a08c();
  if (iVar2 == 0) {
    return (float10)*(float *)(iVar1 + 0x58c);
  }
  iVar2 = FUN_0056a08c();
  if (iVar2 == 1) {
    return (float10)*(float *)(iVar1 + 0x590);
  }
  return (float10)*(float *)(iVar1 + 0x594);
}


