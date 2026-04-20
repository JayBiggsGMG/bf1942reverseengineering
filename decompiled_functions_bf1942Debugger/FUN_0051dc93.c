/*
 * Program: BF1942_r.exe
 * Function: FUN_0051dc93
 * Entry: 0051dc93
 * Naming: address-based
 */


void FUN_0051dc93(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  *in_ECX = (uint)*(byte *)(param_1 + 0x10);
  in_ECX[1] = (uint)*(byte *)(param_1 + 0xc);
  in_ECX[2] = (uint)*(byte *)(param_1 + 0xd);
  in_ECX[3] = (uint)*(byte *)(param_1 + 0xe);
  uVar1 = FUN_00921ea8();
  in_ECX[4] = uVar1;
  in_ECX[5] = *(uint *)(param_1 + 0x15);
  in_ECX[6] = *(uint *)(param_1 + 0x19);
  in_ECX[7] = (uint)*(byte *)(param_1 + 0xf);
  return;
}


