/*
 * Program: BF1942_r.exe
 * Function: FUN_00528f0a
 * Entry: 00528f0a
 * Naming: address-based
 */


void FUN_00528f0a(void)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  (**(code **)(*in_ECX + 0x78))();
  do {
    iVar1 = thunk_FUN_0042029c();
    if (iVar1 == 0) {
      return;
    }
  } while (*(int *)(iVar1 + 0x48) != in_EDX);
  return;
}


