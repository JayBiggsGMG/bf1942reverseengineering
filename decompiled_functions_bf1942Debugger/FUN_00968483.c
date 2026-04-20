/*
 * Program: BF1942_r.exe
 * Function: FUN_00968483
 * Entry: 00968483
 * Naming: address-based
 */


undefined1 FUN_00968483(int param_1)

{
  undefined4 *in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar1 = (int *)*in_ECX;
    do {
      if (*piVar1 == param_1) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)in_ECX[1]);
  }
  return 0;
}


