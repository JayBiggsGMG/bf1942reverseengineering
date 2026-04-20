/*
 * Program: BF1942_r.exe
 * Function: FUN_00907c95
 * Entry: 00907c95
 * Naming: address-based
 */


int FUN_00907c95(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x14);
  do {
    if (*piVar2 == param_1 + 1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 4);
  return 0;
}


