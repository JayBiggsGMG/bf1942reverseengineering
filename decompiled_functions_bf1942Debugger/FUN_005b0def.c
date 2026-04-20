/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0def
 * Entry: 005b0def
 * Naming: address-based
 */


void FUN_005b0def(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = thunk_FUN_005b0bc7();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x548);
  *(undefined1 *)(iVar2 + 0x2ce) = 0;
  if (*(int **)(iVar2 + 0x110) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 0x110) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(6);
    }
  }
  return;
}


