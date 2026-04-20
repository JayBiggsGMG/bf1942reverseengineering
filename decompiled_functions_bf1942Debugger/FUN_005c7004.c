/*
 * Program: BF1942_r.exe
 * Function: FUN_005c7004
 * Entry: 005c7004
 * Naming: address-based
 */


void FUN_005c7004(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *in_EDX;
  
  if (in_ECX != (undefined4 *)0x0) {
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *in_ECX = *in_EDX;
      in_EDX = in_EDX + 1;
      in_ECX = in_ECX + 1;
    }
    *(undefined2 *)in_ECX = *(undefined2 *)in_EDX;
    *(undefined1 *)((int)in_ECX + 2) = *(undefined1 *)((int)in_EDX + 2);
  }
  return;
}


