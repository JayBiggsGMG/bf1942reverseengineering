/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cf02
 * Entry: 0050cf02
 * Naming: address-based
 */


void FUN_0050cf02(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    uVar1 = FUN_00921ea8();
    *(undefined4 *)(in_ECX + -0x54 + param_1 * 4) = uVar1;
  }
  return;
}


