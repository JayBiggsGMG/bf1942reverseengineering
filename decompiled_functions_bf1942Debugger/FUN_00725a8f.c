/*
 * Program: BF1942_r.exe
 * Function: FUN_00725a8f
 * Entry: 00725a8f
 * Naming: address-based
 */


void FUN_00725a8f(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = FUN_00722e23();
  if (iVar1 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + uVar4 * 4) + 4))();
      thunk_FUN_00494f3a(*(undefined4 *)(*(int *)(in_ECX + 0x30) + uVar4 * 4));
      uVar4 = uVar4 + 1;
      uVar2 = FUN_00722e23();
    } while (uVar4 < uVar2);
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
  }
  piVar3 = (int *)(in_ECX + 8);
  iVar1 = 2;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


