/*
 * Program: BF1942_r.exe
 * Function: FUN_0082dd38
 * Entry: 0082dd38
 * Naming: address-based
 */


void FUN_0082dd38(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int in_ECX;
  
  iVar2 = in_ECX + param_1 * 0xc;
  piVar3 = (int *)0x0;
  if (*(undefined4 **)(iVar2 + 0x1a0) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(iVar2 + 0x1a0);
  }
  if (piVar3 != *(int **)(iVar2 + 0x1a0)) {
    bVar4 = (byte)param_2;
    do {
      puVar1 = (uint *)(piVar3 + 2);
      *puVar1 = *puVar1 & ~(1 << (bVar4 & 0x1f));
      if (*puVar1 == 0) {
        piVar3 = (int *)FUN_0082d102(&param_1,piVar3);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(iVar2 + 0x1a0));
  }
  return;
}


