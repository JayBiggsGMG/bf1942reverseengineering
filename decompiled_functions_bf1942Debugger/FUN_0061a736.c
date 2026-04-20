/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a736
 * Entry: 0061a736
 * Naming: address-based
 */


void FUN_0061a736(int param_1)

{
  uint *puVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x24cc) != 0) {
    piVar2 = (int *)(in_ECX + 0x454);
    piVar3 = (int *)(param_1 + 0x40);
    do {
      if (((*piVar3 != 0) && ((*(byte *)(piVar2 + 2) & 1) != 0)) && (*piVar2 != 0)) {
        puVar1 = (uint *)FUN_0061a4ca(*piVar3 + 8);
        *puVar1 = uVar4;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 8;
      piVar3 = piVar3 + 1;
    } while (uVar4 < *(uint *)(in_ECX + 0x24cc));
  }
  return;
}


