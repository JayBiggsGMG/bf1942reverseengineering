/*
 * Program: BF1942_r.exe
 * Function: FUN_00912fc3
 * Entry: 00912fc3
 * Naming: address-based
 */


void FUN_00912fc3(void)

{
  undefined4 *in_ECX;
  undefined1 local_4 [4];
  
  if (in_ECX != (undefined4 *)0x0) {
    FUN_00912ddb(local_4,*in_ECX);
    thunk_FUN_00494f3a();
  }
  return;
}


