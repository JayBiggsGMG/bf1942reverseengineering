/*
 * Program: BF1942_r.exe
 * Function: FUN_0080526d
 * Entry: 0080526d
 * Naming: address-based
 */


int FUN_0080526d(uint *param_1,int *param_2)

{
  byte bVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(int *)(in_ECX + 0xc) - 1;
  bVar1 = (byte)*(undefined4 *)(in_ECX + 0x2c);
  uVar2 = (int)(*param_1 & uVar3) >> (bVar1 & 0x1f);
  uVar3 = (int)(param_1[2] & uVar3) >> (bVar1 & 0x1f);
  bVar1 = (byte)*(int *)(in_ECX + 0x30);
  *param_2 = (((1 << (5 - bVar1 & 0x1f)) - 1U & uVar3) << (bVar1 & 0x1f)) *
             (uint)(*(int *)(in_ECX + 0x30) < 5) +
             (((1 << (5U - (char)*(undefined4 *)(in_ECX + 0x24) & 0x1f)) - 1U & uVar2) <<
             ((byte)*(undefined4 *)(in_ECX + 0x24) & 0x1f));
  bVar1 = (byte)*(undefined4 *)(in_ECX + 0x10);
  return *(int *)(*(int *)(in_ECX + 0x34) +
                 ((((int)param_1[2] >> (bVar1 & 0x1f)) <<
                  ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) + ((int)*param_1 >> (bVar1 & 0x1f))
                 ) * 4) +
         ((int)((uVar3 << (bVar1 - (char)*(undefined4 *)(in_ECX + 0x2c) & 0x1f)) + uVar2) >>
         (5U - (char)*(undefined4 *)(in_ECX + 0x24) & 0x1f)) * 4;
}


