/*
 * Program: BF1942_r.exe
 * Function: FUN_008040cf
 * Entry: 008040cf
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008040cf(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  DAT_00d34b7c = 1 << ((byte)in_ECX & 0x1f);
  _DAT_00d34b84 = in_EDX;
  DAT_00d34b88 = in_ECX;
  _DAT_00d34b78 = 1 << ((byte)in_EDX & 0x1f);
  DAT_00d34b74 = 1 << ((byte)param_1 & 0x1f);
  DAT_00d34b80 = param_1;
  _DAT_00d34b58 = _DAT_00d34b78 + -1;
  DAT_00d34b90 = DAT_00d34b7c + -1;
  DAT_00d34b8c = DAT_00d34b74 + -1;
  return;
}


