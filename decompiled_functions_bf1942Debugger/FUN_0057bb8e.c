/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bb8e
 * Entry: 0057bb8e
 * Naming: address-based
 */


undefined4 FUN_0057bb8e(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    iVar1 = (**(code **)(*in_ECX + 8))(0xc378);
    if (iVar1 != 0) {
      FUN_0057b6bd();
      uVar2 = thunk_FUN_0042029c();
      return uVar2;
    }
  }
  return 0;
}


