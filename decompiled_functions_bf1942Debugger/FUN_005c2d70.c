/*
 * Program: BF1942_r.exe
 * Function: FUN_005c2d70
 * Entry: 005c2d70
 * Naming: address-based
 */


void FUN_005c2d70(void)

{
  int in_ECX;
  int *piVar1;
  int local_8;
  
  local_8 = in_ECX;
  FUN_005acfbf();
  if (*(int *)(in_ECX + 0x50) == 0) {
    FUN_005c2af9();
    FUN_00571ea3();
    FUN_0057121d();
    FUN_005c1fc9();
  }
  FUN_005bd7d8();
  FUN_005c17c3();
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x170) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x170);
  }
  if (piVar1 != *(int **)(in_ECX + 0x170)) {
    do {
      local_8 = *(int *)(piVar1[2] + 0x48);
      thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x17c),&local_8);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x170));
  }
  if (*(int **)(in_ECX + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x58) + 0x28))();
  }
  (**(code **)(*DAT_00c285d4 + 0x88))();
  return;
}


