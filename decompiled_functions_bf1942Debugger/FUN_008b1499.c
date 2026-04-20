/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1499
 * Entry: 008b1499
 * Naming: address-based
 */


void FUN_008b1499(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x24))();
  if (iVar2 == param_2) {
    uVar4 = 0;
    iVar2 = FUN_0085847d();
    if (iVar2 != 0) {
      do {
        piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + uVar4 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))(param_1);
        }
        uVar4 = uVar4 + 1;
        uVar3 = FUN_0085847d();
      } while (uVar4 < uVar3);
    }
  }
  return;
}


