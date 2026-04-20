/*
 * Program: BF1942_r.exe
 * Function: FUN_005de8ef
 * Entry: 005de8ef
 * Naming: address-based
 */


undefined4 FUN_005de8ef(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x208) == -1) {
    piVar1 = (int *)thunk_FUN_004202ba();
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(in_ECX + 0x208) = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x2c))();
      *(undefined4 *)(in_ECX + 0x208) = uVar2;
    }
  }
  return *(undefined4 *)(in_ECX + 0x208);
}


