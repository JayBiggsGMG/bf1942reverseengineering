/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4715
 * Entry: 008e4715
 * Naming: address-based
 */


void FUN_008e4715(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x48) != 0) {
    FUN_0072d819();
    for (piVar1 = *(int **)(in_ECX + 0x54); piVar1 != *(int **)(in_ECX + 0x58); piVar1 = piVar1 + 1)
    {
      iVar3 = *piVar1;
      for (piVar2 = *(int **)(iVar3 + 8); piVar2 != *(int **)(iVar3 + 0xc); piVar2 = piVar2 + 1) {
        *(undefined4 *)(*piVar2 + 0x84) = 0xffffffff;
        iVar3 = *piVar1;
      }
    }
  }
  return;
}


