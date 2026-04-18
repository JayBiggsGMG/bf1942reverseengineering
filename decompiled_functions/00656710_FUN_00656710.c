// Function: FUN_00656710
// Address: 00656710


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall
FUN_00656710(int param_1,undefined4 param_2,float param_3,ushort param_4,float param_5)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort in_stack_00000020;
  int iStack_60;
  int iStack_5c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [4];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  byte bStack_10;
  int iStack_c;
  int iStack_4;
  
  bVar2 = *(byte *)(*(int *)(param_1 + 0x314) + (uint)in_stack_00000020);
  iStack_5c = *(int *)(*(int *)(param_1 + 0x310) + 0x24) + (uint)param_4;
  iStack_60 = *(int *)(*(int *)(param_1 + 0x310) + 0x20) + ((uint)param_3 & 0xffff);
  uVar6 = (**(code **)(*DAT_009a945c + 0x1c))();
  iVar1 = *(int *)(param_1 + 0x310);
  fStack_2c = (float)(int)(*(int *)(iVar1 + 0x20) + ((uint)param_3 & 0xffff));
  fStack_28 = (float)bVar2 + (float)uVar6 * _DAT_00a5c444;
  fStack_48 = (float)(int)(*(int *)(iVar1 + 0x24) + (uint)param_4);
  fStack_24 = fStack_48;
  uVar6 = (**(code **)(*DAT_009a945c + 0x1c))
                    (*(int *)(iVar1 + 0x20) + ((uint)param_3 & 0xffff),
                     *(int *)(iVar1 + 0x24) + (uint)param_4);
  iVar1 = *(int *)(param_1 + 0x310);
  iStack_4 = *(int *)(iVar1 + 0x24) + (uint)param_4;
  fStack_28 = (float)(int)(*(int *)(iVar1 + 0x20) + ((uint)param_3 & 0xffff));
  fStack_48 = (float)uVar6 * _DAT_00a5c444 - param_5;
  fStack_24 = param_5 + (float)uVar6 * _DAT_00a5c444;
  fStack_44 = (float)iStack_4;
  fStack_20 = fStack_44;
  uVar6 = (**(code **)(*DAT_009a945c + 0x1c))
                    (*(int *)(iVar1 + 0x20) + ((uint)param_3 & 0xffff),
                     *(int *)(iVar1 + 0x24) + (uint)param_4);
  iStack_c = *(int *)(*(int *)(param_1 + 0x310) + 0x20) + ((uint)param_3 & 0xffff);
  fStack_48 = (float)iStack_c;
  fStack_44 = (float)uVar6 * _DAT_00a5c444 - param_3;
  fStack_20 = param_3 + (float)uVar6 * _DAT_00a5c444;
  fStack_40 = (float)(int)(*(int *)(*(int *)(param_1 + 0x310) + 0x24) + (uint)param_4);
  fStack_24 = fStack_48;
  fStack_1c = fStack_40;
  bVar2 = FUN_00656270(&iStack_60);
  uVar3 = FUN_00656270(&stack0xffffffac);
  iStack_4 = CONCAT31(iStack_4._1_3_,uVar3);
  bStack_10 = FUN_00656270(&fStack_48);
  uVar3 = FUN_00656270(auStack_3c);
  iStack_c = CONCAT31(iStack_c._1_3_,uVar3);
  bVar4 = FUN_00656270(auStack_30);
  bVar5 = FUN_00656270(&fStack_24);
  if (((((bVar5 == 0 && bVar4 == 0) && (byte)iStack_c == 0) && bStack_10 == 0) &&
      (byte)iStack_4 == 0) && bVar2 == 0) {
    return '\x03';
  }
  return '\x01' - ((bVar5 & bVar4 & (byte)iStack_c & bStack_10 & (byte)iStack_4 & bVar2) != 0);
}


