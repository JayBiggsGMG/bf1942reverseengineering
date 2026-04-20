/*
 * Program: BF1942_r.exe
 * Function: FUN_00452029
 * Entry: 00452029
 * Naming: address-based
 */


undefined4 FUN_00452029(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar3 = (int *)thunk_FUN_00438d30();
    (**(code **)(*piVar3 + 0xa4))(uVar1,uVar2);
  }
  return 0;
}


