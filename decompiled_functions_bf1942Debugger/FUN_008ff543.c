/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff543
 * Entry: 008ff543
 * Naming: address-based
 */


undefined4 FUN_008ff543(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00900adb();
  FUN_00900adb();
  if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x3c))();
    if (*(undefined4 **)(in_ECX + 0x30) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x30))(1);
    }
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x44);
  if (iVar1 != 0) {
    FUN_0090a579();
    thunk_FUN_00494f3a(iVar1);
  }
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return 1;
}


