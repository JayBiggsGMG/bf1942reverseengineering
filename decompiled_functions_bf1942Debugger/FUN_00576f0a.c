/*
 * Program: BF1942_r.exe
 * Function: FUN_00576f0a
 * Entry: 00576f0a
 * Naming: address-based
 */


void FUN_00576f0a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00574bc0(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00576e8a(param_2,param_1);
  }
  cVar1 = FUN_00574bc0(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_00576e8a(param_3,param_2);
  }
  cVar1 = FUN_00574bc0(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00576e8a(param_2,param_1);
  }
  return;
}


