/*
 * Program: BF1942_r.exe
 * Function: FUN_005fec63
 * Entry: 005fec63
 * Naming: address-based
 */


void FUN_005fec63(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *local_8;
  
  *in_ECX = &PTR_LAB_00b61040;
  in_ECX[1] = 1;
  local_8 = in_ECX;
  FUN_00579096();
  FUN_005dab04(0);
  iVar2 = 2;
  do {
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 == 0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      local_8 = (undefined4 *)FUN_005dc5b3();
    }
    FUN_005dc56d(&local_8);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


