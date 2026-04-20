/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2423
 * Entry: 008f2423
 * Naming: address-based
 */


void FUN_008f2423(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    *(undefined1 *)(in_ECX + 0x28) = 0;
    FUN_008ff332();
  }
  FUN_008ffecc(param_1,param_2,param_3);
  return;
}


