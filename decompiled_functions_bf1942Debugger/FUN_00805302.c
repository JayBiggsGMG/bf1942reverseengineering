/*
 * Program: BF1942_r.exe
 * Function: FUN_00805302
 * Entry: 00805302
 * Naming: address-based
 */


void FUN_00805302(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  byte bVar2;
  int in_ECX;
  uint uVar3;
  
  puVar1 = (uint *)FUN_0080526d(param_1,&param_1);
  bVar2 = (byte)param_1;
  uVar3 = (1 << ((byte)*(undefined4 *)(in_ECX + 0x28) & 0x1f)) + -1 << (bVar2 & 0x1f);
  if ((*puVar1 & uVar3) >> (bVar2 & 0x1f) < param_2) {
    *puVar1 = ~uVar3 & *puVar1 | param_2 << (bVar2 & 0x1f);
  }
  return;
}


