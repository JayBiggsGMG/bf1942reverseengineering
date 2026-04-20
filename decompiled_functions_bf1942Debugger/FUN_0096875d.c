/*
 * Program: BF1942_r.exe
 * Function: FUN_0096875d
 * Entry: 0096875d
 * Naming: address-based
 */


void FUN_0096875d(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = *param_2;
  cVar2 = FUN_00968483(uVar1);
  if (cVar2 == '\0') {
    FUN_009684ab(uVar1);
  }
  uVar1 = param_2[1];
  cVar2 = FUN_00968483(uVar1);
  if (cVar2 == '\0') {
    FUN_009684ab(uVar1);
  }
  uVar1 = param_2[2];
  cVar2 = FUN_00968483(uVar1);
  if (cVar2 == '\0') {
    FUN_009684ab(uVar1);
  }
  return;
}


