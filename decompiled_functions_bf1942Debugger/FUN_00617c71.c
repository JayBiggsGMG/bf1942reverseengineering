/*
 * Program: BF1942_r.exe
 * Function: FUN_00617c71
 * Entry: 00617c71
 * Naming: address-based
 */


void FUN_00617c71(uint param_1)

{
  byte *pbVar1;
  int in_ECX;
  
  if (param_1 < *(uint *)(in_ECX + 0x24cc)) {
    pbVar1 = (byte *)(param_1 * 0x20 + 0x45c + in_ECX);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  return;
}


