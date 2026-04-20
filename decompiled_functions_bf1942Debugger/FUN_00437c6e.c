/*
 * Program: BF1942_r.exe
 * Function: FUN_00437c6e
 * Entry: 00437c6e
 * Naming: address-based
 */


undefined1 * FUN_00437c6e(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar3 = (int *)thunk_FUN_004379af();
    uVar2 = (**(code **)(*piVar3 + 0x48))(uVar1);
    *(undefined1 *)(in_ECX + 0xa4) = uVar2;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


