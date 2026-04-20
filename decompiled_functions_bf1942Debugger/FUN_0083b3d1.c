/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b3d1
 * Entry: 0083b3d1
 * Naming: address-based
 */


void FUN_0083b3d1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_0083401b(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_0083b351(param_2,param_1);
  }
  cVar1 = FUN_0083401b(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_0083b351(param_3,param_2);
  }
  cVar1 = FUN_0083401b(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_0083b351(param_2,param_1);
  }
  return;
}


