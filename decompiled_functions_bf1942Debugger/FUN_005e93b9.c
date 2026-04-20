/*
 * Program: BF1942_r.exe
 * Function: FUN_005e93b9
 * Entry: 005e93b9
 * Naming: address-based
 */


void FUN_005e93b9(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e278;
  in_ECX[1] = 1;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  FUN_005e925e();
  in_ECX[0x8c] = 0;
  *(undefined1 *)(in_ECX + 0x28d) = 0;
  uVar1 = FUN_0060ffa4(0,0);
  FUN_005e61c1(uVar1);
  return;
}


