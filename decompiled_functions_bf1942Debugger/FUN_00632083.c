/*
 * Program: BF1942_r.exe
 * Function: FUN_00632083
 * Entry: 00632083
 * Naming: address-based
 */


void FUN_00632083(void)

{
  undefined1 uVar1;
  undefined1 *in_ECX;
  
  uVar1 = FUN_00921ea8();
  in_ECX[2] = uVar1;
  uVar1 = FUN_00921ea8();
  in_ECX[1] = uVar1;
  uVar1 = FUN_00921ea8();
  in_ECX[3] = 0xff;
  *in_ECX = uVar1;
  return;
}


