/*
 * Program: BF1942_r.exe
 * Function: FUN_00450860
 * Entry: 00450860
 * Naming: address-based
 */


undefined4 FUN_00450860(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar1 = **(undefined1 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar3 = (int *)thunk_FUN_00438d30();
    (**(code **)(*piVar3 + 100))(uVar2,uVar1);
  }
  return 0;
}


