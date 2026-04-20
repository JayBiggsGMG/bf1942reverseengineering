/*
 * Program: BF1942_r.exe
 * Function: FUN_004e8ba7
 * Entry: 004e8ba7
 * Naming: address-based
 */


void FUN_004e8ba7(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(in_ECX + 8) != 0) {
    piVar1 = *(int **)(in_ECX + 4);
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar3 + 0x1c);
    iVar3 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
    }
    puVar4 = (undefined4 *)(iVar3 + 8);
    puVar5 = (undefined4 *)(in_ECX + 0x14);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  FUN_004d4a40();
  return;
}


