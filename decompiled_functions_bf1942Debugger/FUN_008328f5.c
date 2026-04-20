/*
 * Program: BF1942_r.exe
 * Function: FUN_008328f5
 * Entry: 008328f5
 * Naming: address-based
 */


float10 FUN_008328f5(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
  if (piVar1 == (int *)0x0) {
    fVar3 = (float10)0.0;
  }
  else {
    fVar2 = (float10)(**(code **)(*piVar1 + 0x1c))();
    fVar3 = (float10)(**(code **)(*piVar1 + 0x2c))();
    fVar3 = (float10)(float)fVar2 - fVar3;
  }
  return fVar3;
}


