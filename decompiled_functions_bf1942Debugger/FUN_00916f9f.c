/*
 * Program: BF1942_r.exe
 * Function: FUN_00916f9f
 * Entry: 00916f9f
 * Naming: address-based
 */


bool FUN_00916f9f(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    bVar5 = false;
  }
  else {
    (**(code **)(*param_1 + 0xc))();
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    while (iVar3 != 0) {
      piVar4 = (int *)FUN_0091b39a();
      param_1 = piVar4;
      cVar2 = (**(code **)(*piVar4 + 4))(iVar3);
      if (cVar2 == '\0') {
        (**(code **)*piVar4)(1);
      }
      else {
        FUN_00916f09(&param_1);
      }
      iVar3 = (**(code **)(*piVar1 + 0x10))();
    }
    iVar3 = FUN_00916834();
    bVar5 = iVar3 != 0;
  }
  return bVar5;
}


