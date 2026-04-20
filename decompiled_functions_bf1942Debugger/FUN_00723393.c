/*
 * Program: BF1942_r.exe
 * Function: FUN_00723393
 * Entry: 00723393
 * Naming: address-based
 */


void FUN_00723393(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_00722e23();
  if (iVar1 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x40) + uVar3 * 4) + 4))();
      thunk_FUN_00494f3a(*(undefined4 *)(*(int *)(in_ECX + 0x40) + uVar3 * 4));
      uVar3 = uVar3 + 1;
      uVar2 = FUN_00722e23();
    } while (uVar3 < uVar2);
  }
  return;
}


