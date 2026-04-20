/*
 * Program: BF1942_r.exe
 * Function: FUN_007159a1
 * Entry: 007159a1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007159a1(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = _DAT_00bfe830;
  fVar1 = DAT_00bfe840 * 65535.0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  *(float *)(in_ECX + 0x30) = fVar1;
  *(undefined4 *)(in_ECX + 0x34) = uVar2;
  *(undefined1 *)(in_ECX + 0x40) = 1;
  return;
}


