/*
 * Program: BF1942_r.exe
 * Function: FUN_007f657d
 * Entry: 007f657d
 * Naming: address-based
 */


void FUN_007f657d(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba2e38;
  FUN_007f6569();
  FUN_0061a91f();
  in_ECX[7] = param_1;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[8] = param_1;
  in_ECX[0xc] = 0;
  in_ECX[9] = param_2;
  *(undefined1 *)(in_ECX + 10) = 1;
  FUN_007f6344();
  if (DAT_00d34980 == (undefined4 *)0x0) {
    DAT_00d34980 = in_ECX;
  }
  return;
}


