// Function: FUN_007c40d0
// Address: 007c40d0


void __thiscall
FUN_007c40d0(int param_1,int param_2,uint *param_3,uint *param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  *(undefined4 *)(param_1 + 0x10) = 0x20;
  *(undefined4 *)(param_1 + 0x14) = 0x41fc;
  *(undefined4 *)(param_1 + 0x1c) = *param_6;
  *(undefined4 *)(param_1 + 0x20) = param_6[1];
  *(undefined4 *)(param_1 + 0x24) = param_6[2];
  *(undefined4 *)(param_1 + 0x28) = *param_7;
  *(undefined4 *)(param_1 + 0x2c) = param_7[1];
  *(undefined4 *)(param_1 + 0x30) = param_7[2];
  *(int *)(param_1 + 0x18) = param_2;
  uVar3 = *param_3;
  uVar4 = param_3[2];
  uVar5 = param_3[1];
  iVar6 = *(int *)(*(int *)(param_2 + 0x40) + 0x1c);
  iVar1 = uVar5 + ((((int)uVar4 >> 6) <<
                   ((byte)*(undefined4 *)(*(int *)(param_2 + 0x40) + 0x28) & 0x1f)) +
                  ((int)uVar3 >> 6)) * 8;
  bVar2 = *(byte *)(iVar6 + 5 + iVar1 * 2);
  *(uint *)(param_1 + 0x34) = (*(byte *)(iVar6 + 4 + iVar1 * 2) ^ uVar3) & 0x3f ^ uVar3;
  *(uint *)(param_1 + 0x38) = uVar5;
  *(uint *)(param_1 + 0x3c) = uVar4 ^ (bVar2 ^ uVar4) & 0x3f;
  uVar3 = param_4[1];
  uVar4 = *param_4;
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x40);
  uVar5 = param_4[2];
  iVar6 = *(int *)(iVar1 + 0x1c);
  iVar1 = uVar3 + ((((int)uVar5 >> 6) << ((byte)*(undefined4 *)(iVar1 + 0x28) & 0x1f)) +
                  ((int)uVar4 >> 6)) * 8;
  bVar2 = *(byte *)(iVar6 + 5 + iVar1 * 2);
  *(uint *)(param_1 + 0x40) = (*(byte *)(iVar6 + 4 + iVar1 * 2) ^ uVar4) & 0x3f ^ uVar4;
  *(uint *)(param_1 + 0x44) = uVar3;
  *(uint *)(param_1 + 0x48) = uVar5 ^ (bVar2 ^ uVar5) & 0x3f;
  uVar7 = FUN_00804af0();
  *(undefined4 *)(param_1 + 4) = uVar7;
  return;
}


