/*
 * Program: BF1942_r.exe
 * Function: FUN_00902438
 * Entry: 00902438
 * Naming: address-based
 */


float10 FUN_00902438(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int **)(in_ECX + 8) != (int *)0x0) && (*(int *)(in_ECX + 0xc) != 0)) {
    piVar1 = *(int **)(in_ECX + 0xc);
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1);
    if (fVar3 == (float10)(float)fVar2) {
      return (float10)1.0;
    }
  }
  return (float10)0.0;
}


