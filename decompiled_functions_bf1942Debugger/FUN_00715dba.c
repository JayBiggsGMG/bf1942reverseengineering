/*
 * Program: BF1942_r.exe
 * Function: FUN_00715dba
 * Entry: 00715dba
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00715dba(undefined4 param_1,ushort param_2,uint param_3,ushort param_4,ushort param_5,
                 ushort param_6,ushort param_7,uint param_8)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  int in_ECX;
  byte bStack0000000b;
  byte bStack00000017;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  ushort local_8;
  
  local_8 = (ushort)*(byte *)(*(int *)(in_ECX + 0x314) + (param_8 & 0xffff));
  uVar7 = FUN_00714d6e((uint)param_2,param_3 & 0xffff);
  local_38 = (float)(int)(*(int *)(*(int *)(in_ECX + 0x310) + 0x20) + (uint)param_2);
  fVar1 = (float)local_8;
  local_10 = (float)uVar7 * _DAT_00d0768c - (float)local_8;
  local_34 = (float)local_8 + (float)uVar7 * _DAT_00d0768c;
  local_30 = (float)(int)(*(int *)(*(int *)(in_ECX + 0x310) + 0x24) + (param_3 & 0xffff));
  local_14 = local_38;
  local_c = local_30;
  uVar7 = FUN_00714d6e((uint)param_4,(uint)param_5);
  local_44 = (float)(int)(*(int *)(*(int *)(in_ECX + 0x310) + 0x20) + (uint)param_4);
  local_1c = (float)uVar7 * _DAT_00d0768c - fVar1;
  local_40 = fVar1 + (float)uVar7 * _DAT_00d0768c;
  local_3c = (float)(int)(*(int *)(*(int *)(in_ECX + 0x310) + 0x24) + (uint)param_5);
  local_20 = local_44;
  local_18 = local_3c;
  uVar7 = FUN_00714d6e((uint)param_6,(uint)param_7);
  local_50 = (float)(int)(*(int *)(*(int *)(in_ECX + 0x310) + 0x20) + (uint)param_6);
  local_28 = (float)uVar7 * _DAT_00d0768c - fVar1;
  local_4c = fVar1 + (float)uVar7 * _DAT_00d0768c;
  local_48 = (float)(int)(*(int *)(*(int *)(in_ECX + 0x310) + 0x24) + (uint)param_7);
  local_2c = local_50;
  local_24 = local_48;
  bVar2 = FUN_007157e3(&local_14);
  bStack00000017 = FUN_007157e3(&local_20);
  bStack0000000b = FUN_007157e3(&local_2c);
  bVar3 = FUN_007157e3(&local_38);
  bVar4 = FUN_007157e3(&local_44);
  bVar5 = FUN_007157e3(&local_50);
  if (((((bVar5 == 0 && bVar4 == 0) && bVar3 == 0) && bStack0000000b == 0) && bStack00000017 == 0)
      && bVar2 == 0) {
    cVar6 = '\x03';
  }
  else {
    cVar6 = '\x01' - ((bVar5 & bVar4 & bVar3 & bStack0000000b & bStack00000017 & bVar2) != 0);
  }
  return cVar6;
}


