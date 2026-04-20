/*
 * Program: BF1942_r.exe
 * Function: FUN_0051fc20
 * Entry: 0051fc20
 * Naming: address-based
 */


void FUN_0051fc20(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x150);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = FUN_004f5ca7();
    if ((iVar3 != 0) && (iVar4 = FUN_004d4512(), 4 < iVar4)) {
      while (iVar4 = FUN_004d4512(), 4 < iVar4) {
        FUN_004e8ba7();
      }
      *(undefined4 *)(iVar3 + 0x1bc) = 0;
    }
    FUN_004daf0a();
    piVar1 = *(int **)(in_ECX + 0x150);
  }
  return;
}


