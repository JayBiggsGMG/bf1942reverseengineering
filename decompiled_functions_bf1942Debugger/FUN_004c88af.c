/*
 * Program: BF1942_r.exe
 * Function: FUN_004c88af
 * Entry: 004c88af
 * Naming: address-based
 */


void FUN_004c88af(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  int *piVar3;
  
  if (*in_EDX != 0) {
    piVar3 = in_EDX + 1;
    do {
      iVar2 = piVar3[-1];
      if (iVar2 == 2) {
        *in_ECX = *piVar3;
      }
      else if (iVar2 == 3) {
        if ((*piVar3 == 0) || ((char *)piVar3[1] == (char *)0x0)) {
          in_ECX[6] = 0;
        }
        else {
          iVar2 = atoi((char *)piVar3[1]);
          in_ECX[6] = iVar2;
        }
      }
      else if (iVar2 == 4) {
        in_ECX[1] = *piVar3;
      }
      else if (iVar2 == 5) {
        in_ECX[2] = *piVar3;
      }
      else if (iVar2 == 7) {
        in_ECX[3] = *piVar3;
      }
      else if (iVar2 == 8) {
        in_ECX[4] = *piVar3;
      }
      else if (iVar2 == 9) {
        in_ECX[5] = *piVar3;
      }
      piVar1 = piVar3 + 2;
      piVar3 = piVar3 + 3;
    } while (*piVar1 != 0);
  }
  return;
}


