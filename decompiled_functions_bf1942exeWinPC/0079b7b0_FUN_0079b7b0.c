// Function: FUN_0079b7b0
// Address: 0079b7b0


void __thiscall FUN_0079b7b0(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0xc63c);
  uVar4 = param_2[2];
  uVar5 = param_2[1];
  uVar6 = *param_2;
  iVar1 = uVar5 + ((((int)uVar4 >> 6) <<
                   ((byte)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc648) & 0x1f)) +
                  ((int)uVar6 >> 6)) * 8;
  bVar2 = *(byte *)(iVar3 + 5 + iVar1 * 2);
  *param_3 = (*(byte *)(iVar3 + 4 + iVar1 * 2) ^ uVar6) & 0x3f ^ uVar6;
  param_3[1] = uVar5;
  param_3[2] = (bVar2 ^ uVar4) & 0x3f ^ uVar4;
  return;
}


