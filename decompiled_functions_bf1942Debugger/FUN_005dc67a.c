/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc67a
 * Entry: 005dc67a
 * Naming: address-based
 */


void FUN_005dc67a(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int local_c;
  undefined4 *local_8;
  
  *in_ECX = &PTR_LAB_00b5cf68;
  in_ECX[1] = 1;
  local_8 = in_ECX;
  FUN_005dc554();
  *(undefined1 *)(in_ECX + 5) = 0;
  FUN_00579096();
  FUN_005dab04(0);
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  local_c = 2;
  do {
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 == 0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      local_8 = (undefined4 *)FUN_005dc5b3();
    }
    FUN_005dc56d(&local_8);
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}


