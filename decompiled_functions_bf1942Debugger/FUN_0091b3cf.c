/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b3cf
 * Entry: 0091b3cf
 * Naming: address-based
 */


bool FUN_0091b3cf(void)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(in_ECX + 0x74) == 0) {
    iVar1 = thunk_FUN_00494e6c(0x2c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0091d57c();
    }
    *(int *)(in_ECX + 0x74) = iVar1;
    bVar2 = iVar1 == 0;
  }
  return !bVar2;
}


