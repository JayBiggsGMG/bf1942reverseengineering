/*
 * Program: BF1942_r.exe
 * Function: FUN_00617752
 * Entry: 00617752
 * Naming: address-based
 */


void FUN_00617752(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[0xd] = param_1;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[4] = 0x4876e800;
  in_ECX[5] = 0x17;
  in_ECX[0xf] = 0x41200000;
  puVar2 = in_ECX + 0x10;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}


