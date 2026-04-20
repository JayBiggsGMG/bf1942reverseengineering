/*
 * Program: BF1942_r.exe
 * Function: FUN_006e586c
 * Entry: 006e586c
 * Naming: address-based
 */


void FUN_006e586c(void)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x28);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006e5446();
  }
  *(undefined1 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = in_ECX;
  return;
}


