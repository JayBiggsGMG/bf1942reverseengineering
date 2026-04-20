/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e79d
 * Entry: 0093e79d
 * Naming: address-based
 */


void FUN_0093e79d(void)

{
  undefined4 in_ECX;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)in_ECX >> 0x10),in_FPUControlWord);
  DAT_00d3dae0 = local_8;
  return;
}


