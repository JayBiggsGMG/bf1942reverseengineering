/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cce3
 * Entry: 0050cce3
 * Naming: address-based
 */


float10 FUN_0050cce3(undefined4 param_1)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)FUN_00567619(param_1);
  if (piVar1 == (int *)0x0) {
    fVar2 = (float10)0;
  }
  else {
    fVar2 = (float10)(**(code **)(*piVar1 + 0xf0))();
  }
  return fVar2;
}


