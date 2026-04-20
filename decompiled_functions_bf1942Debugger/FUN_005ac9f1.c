/*
 * Program: BF1942_r.exe
 * Function: FUN_005ac9f1
 * Entry: 005ac9f1
 * Naming: address-based
 */


void FUN_005ac9f1(float param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d4ccf();
  if (piVar1 != (int *)0x0) {
    if (param_1 <= 0.0) {
      (**(code **)(*piVar1 + 0x24))(-param_1);
    }
    else {
      (**(code **)(*piVar1 + 0x20))(param_1);
    }
  }
  return;
}


