/*
 * Program: BF1942_r.exe
 * Function: FUN_00833946
 * Entry: 00833946
 * Naming: address-based
 */


void FUN_00833946(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (DAT_00d350f0 == 0) {
    iVar1 = thunk_FUN_00494e6c(0x40);
    if (iVar1 != 0) {
      thunk_FUN_0042aa27();
    }
    DAT_00d350f0 = FUN_00833733();
    thunk_FUN_0042af41();
  }
  return;
}


