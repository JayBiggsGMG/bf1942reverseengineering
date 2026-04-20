/*
 * Program: BF1942_r.exe
 * Function: FUN_0070146a
 * Entry: 0070146a
 * Naming: address-based
 */


int FUN_0070146a(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  if (*(int *)(in_ECX + 0x3c) == 0) {
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0074fcfe();
    }
    (**(code **)(*piVar2 + 0x1c))(in_ECX + 0x48);
    FUN_00701358(piVar2);
  }
  return *(int *)(in_ECX + 0x3c);
}


