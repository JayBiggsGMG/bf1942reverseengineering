/*
 * Program: BF1942_r.exe
 * Function: FUN_00755c4d
 * Entry: 00755c4d
 * Naming: address-based
 */


void FUN_00755c4d(uint param_1,uint param_2)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = (byte)*(undefined4 *)(in_ECX + 0xbc);
  FUN_00753923(param_1 >> (bVar1 & 0x1f),param_2 >> (bVar1 & 0x1f));
  return;
}


