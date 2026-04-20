/*
 * Program: BF1942_r.exe
 * Function: FUN_00933818
 * Entry: 00933818
 * Naming: address-based
 */


void FUN_00933818(void)

{
  undefined4 in_ECX;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)in_ECX >> 0x10),in_FPUControlWord);
  DAT_00d3dad8 = local_8;
  return;
}


