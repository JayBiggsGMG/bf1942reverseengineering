/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab6ec
 * Entry: 008ab6ec
 * Naming: address-based
 */


undefined4 FUN_008ab6ec(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  if (iVar1 == 0x9493) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    if (*(int *)(iVar1 + 0x50) != 0) {
      piVar2 = (int *)thunk_FUN_004202ba();
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 8))(0xc378);
        if (iVar1 != 0) {
          return *(undefined4 *)(iVar1 + 0x58);
        }
      }
    }
  }
  return 0;
}


