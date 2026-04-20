/*
 * Program: BF1942_r.exe
 * Function: FUN_00696102
 * Entry: 00696102
 * Naming: address-based
 */


undefined4 FUN_00696102(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_00c6b274;
  if (in_ECX == (int *)0x0) {
    DAT_00c6b274 = 0;
  }
  else {
    (**(code **)(*in_ECX + 8))(0x10c930);
    DAT_00c6b274 = (**(code **)(*in_ECX + 0xc))();
  }
  if (DAT_00c6b274 != iVar1) {
    DAT_00c6b26c = 1;
    return 1;
  }
  return 0;
}


