/*
 * Program: BF1942_r.exe
 * Function: FUN_00730f35
 * Entry: 00730f35
 * Naming: address-based
 */


undefined4 FUN_00730f35(void)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x44);
  if (*piVar1 != 0) {
    cVar2 = FUN_0076734d(piVar1);
    if (cVar2 == '\0') {
      return 9;
    }
    *piVar1 = 0;
  }
  return 0;
}


