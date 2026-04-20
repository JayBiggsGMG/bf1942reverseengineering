/*
 * Program: BF1942_r.exe
 * Function: FUN_00722639
 * Entry: 00722639
 * Naming: address-based
 */


void FUN_00722639(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00574c54();
  if (iVar2 != 0) {
    FUN_00604db6();
    cVar1 = FUN_00605358(param_1,0,2,0);
    if (cVar1 != '\0') {
      uVar3 = FUN_006050aa();
      FUN_0072251f(uVar3);
    }
    FUN_00604dbc();
  }
  return;
}


