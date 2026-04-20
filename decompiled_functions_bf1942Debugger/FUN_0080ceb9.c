/*
 * Program: BF1942_r.exe
 * Function: FUN_0080ceb9
 * Entry: 0080ceb9
 * Naming: address-based
 */


undefined4 FUN_0080ceb9(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_004ad9a5();
  thunk_FUN_004ad9a5();
  piVar1 = (int *)**(int **)(in_ECX + 0x20);
  if (piVar1 != *(int **)(in_ECX + 0x20)) {
    do {
      if (*(undefined4 **)((int)piVar1 + 0x28) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)piVar1 + 0x28))(1);
      }
      piVar1 = (int *)FUN_0080985b(auStack_4,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x20));
  }
  thunk_FUN_0042d3e9();
  return 1;
}


