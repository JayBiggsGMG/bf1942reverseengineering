// Function: FUN_0079b150
// Address: 0079b150


void __thiscall FUN_0079b150(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_3[2];
  uVar4 = *param_3;
  iVar1 = param_4 + ((((int)uVar3 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                    ((int)uVar4 >> 6)) * 8;
  bVar2 = *(byte *)(*(int *)(param_1 + 0x1c) + 5 + iVar1 * 2);
  *param_2 = (*(byte *)(*(int *)(param_1 + 0x1c) + 4 + iVar1 * 2) ^ uVar4) & 0x3f ^ uVar4;
  param_2[1] = param_4;
  param_2[2] = (bVar2 ^ uVar3) & 0x3f ^ uVar3;
  return;
}


