/*
 * Program: BF1942_r.exe
 * Function: FUN_0045d6a9
 * Entry: 0045d6a9
 * Naming: address-based
 */


undefined4 FUN_0045d6a9(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)thunk_FUN_00438d30();
    (**(code **)(*piVar2 + 0x224))(uVar1,0);
  }
  return 0;
}


