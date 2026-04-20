/*
 * Program: BF1942_r.exe
 * Function: FUN_004518dd
 * Entry: 004518dd
 * Naming: address-based
 */


undefined1 * FUN_004518dd(void)

{
  undefined1 uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 *puVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)thunk_FUN_00438d30();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*piVar2 + 0xec))();
    *puVar3 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)thunk_FUN_00438d30();
      (**(code **)(*piVar2 + 0xe8))(uVar1);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


