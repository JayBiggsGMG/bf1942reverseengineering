/*
 * Program: BF1942_r.exe
 * Function: FUN_005feb7e
 * Entry: 005feb7e
 * Naming: address-based
 */


void FUN_005feb7e(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  
  iVar4 = FUN_005fed92();
  iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4);
  if (iVar4 != 0) {
    piVar1 = *(int **)(iVar4 + 4);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      puVar3 = (undefined4 *)piVar2[3];
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(param_1);
      }
      FUN_005da3c8();
      piVar1 = *(int **)(iVar4 + 4);
    }
  }
  return;
}


