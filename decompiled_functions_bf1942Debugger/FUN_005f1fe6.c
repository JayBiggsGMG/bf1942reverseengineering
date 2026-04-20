/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1fe6
 * Entry: 005f1fe6
 * Naming: address-based
 */


void FUN_005f1fe6(int *param_1)

{
  char cVar1;
  int *piVar2;
  int **ppiVar3;
  int *local_8;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
    FUN_005f1f51(&param_1);
  }
  else {
    piVar2 = (int *)FUN_00913531();
    local_8 = piVar2;
    cVar1 = (**(code **)(*piVar2 + 4))(param_1);
    if (cVar1 == '\0') {
      (**(code **)*piVar2)(1);
      param_1 = (int *)0x0;
      ppiVar3 = &param_1;
    }
    else {
      ppiVar3 = &local_8;
    }
    FUN_005f1f51(ppiVar3);
  }
  return;
}


