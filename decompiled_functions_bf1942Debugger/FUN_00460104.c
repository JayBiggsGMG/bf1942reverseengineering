/*
 * Program: BF1942_r.exe
 * Function: FUN_00460104
 * Entry: 00460104
 * Naming: address-based
 */


undefined4 FUN_00460104(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00438d30(uVar2);
    (**(code **)(*piVar1 + 0xa8))(uVar2);
  }
  return 0;
}


