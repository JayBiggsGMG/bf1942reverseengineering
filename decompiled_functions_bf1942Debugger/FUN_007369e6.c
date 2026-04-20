/*
 * Program: BF1942_r.exe
 * Function: FUN_007369e6
 * Entry: 007369e6
 * Naming: address-based
 */


undefined4 FUN_007369e6(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x18))();
  if ((uVar1 & 1) != 0) {
    piVar2 = (int *)thunk_FUN_006cbd26(*(undefined4 *)(*(int *)(in_ECX + 4) + 8));
    if (piVar2 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar2 + 0x18))();
      if ((uVar1 & 1) == 0) {
        uVar3 = (**(code **)(*piVar2 + 0x24))(0);
        return uVar3;
      }
    }
  }
  return 0;
}


