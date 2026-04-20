/*
 * Program: BF1942_r.exe
 * Function: FUN_0090482a
 * Entry: 0090482a
 * Naming: address-based
 */


undefined1 FUN_0090482a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    cVar1 = FUN_0090aedd();
    if (cVar1 != '\0') {
      FUN_0090afe1(param_1,param_2,param_3);
    }
  }
  return 0;
}


