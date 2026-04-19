// Function: FUN_00725170
// Address: 00725170


int __thiscall FUN_00725170(int param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(int *)(param_1 + 0xc) - 1;
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x2c);
  uVar2 = (int)(param_2[2] & uVar3) >> (bVar1 & 0x1f);
  uVar3 = (int)(*param_2 & uVar3) >> (bVar1 & 0x1f);
  bVar1 = (byte)*(int *)(param_1 + 0x30);
  *param_3 = (((1 << (5 - bVar1 & 0x1f)) - 1U & uVar2) << (bVar1 & 0x1f)) *
             (uint)(*(int *)(param_1 + 0x30) < 5) +
             (((1 << (5U - (char)*(undefined4 *)(param_1 + 0x24) & 0x1f)) - 1U & uVar3) <<
             ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f));
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x10);
  return *(int *)(*(int *)(param_1 + 0x34) +
                 ((((int)param_2[2] >> (bVar1 & 0x1f)) <<
                  ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) +
                 ((int)*param_2 >> (bVar1 & 0x1f))) * 4) +
         ((int)((uVar2 << (bVar1 - (char)*(undefined4 *)(param_1 + 0x2c) & 0x1f)) + uVar3) >>
         (5U - (char)*(undefined4 *)(param_1 + 0x24) & 0x1f)) * 4;
}


