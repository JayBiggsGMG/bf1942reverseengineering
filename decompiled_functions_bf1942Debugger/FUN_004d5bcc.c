/*
 * Program: BF1942_r.exe
 * Function: FUN_004d5bcc
 * Entry: 004d5bcc
 * Naming: address-based
 */


undefined4 FUN_004d5bcc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x58);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    piVar3 = (int *)piVar2[4];
    if (((*piVar3 != param_1) && (iVar4 = FUN_004d4d14(), 0 < iVar4)) &&
       (*(char *)((int)piVar3 + 0x2d) != '\0')) break;
    FUN_004d4f50();
  }
  return 1;
}


