/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a340
 * Entry: 0083a340
 * Naming: address-based
 */


void FUN_0083a340(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_00837df1(local_4,uVar1);
  return;
}


