/*
 * Program: BF1942_r.exe
 * Function: FUN_0064670a
 * Entry: 0064670a
 * Naming: address-based
 */


void FUN_0064670a(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    iVar1 = 0;
    iVar2 = *(int *)(in_ECX + 0x28);
    while( true ) {
      if (iVar2 == 0) {
        return;
      }
      if (iVar2 == *(int *)(in_ECX + 0x1c)) break;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 0x9c);
    }
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar2 + 0x9c);
    }
    else {
      *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(iVar2 + 0x9c);
    }
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x28);
    FUN_00646326();
    thunk_FUN_00494f3a(iVar2);
  }
  return;
}


