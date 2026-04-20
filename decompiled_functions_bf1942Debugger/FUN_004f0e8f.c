/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0e8f
 * Entry: 004f0e8f
 * Naming: address-based
 */


void FUN_004f0e8f(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x34);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (*(char *)(iVar3 + 0x44) == '\0') {
      *(undefined4 *)(iVar3 + 4) = 3;
      *(undefined4 *)(iVar3 + 0x48) = 0x461c4000;
    }
    else {
      *(undefined4 *)(iVar3 + 0x48) = 0x437f0000;
    }
    FUN_004ef113();
    piVar1 = *(int **)(in_ECX + 0x34);
  }
  return;
}


