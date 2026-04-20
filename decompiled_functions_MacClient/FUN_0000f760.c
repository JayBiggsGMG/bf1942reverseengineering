/*
 * Program: Battlefield 1942
 * Function: FUN_0000f760
 * Entry: 0000f760
 * Naming: address-based
 */


char * FUN_0000f760(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  local_30 = 0xa36d02f3c9f311cf;
  local_28 = 0xbfc7444553540000;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if ((iVar1 == 1) && (iVar2 == 0x39)) {
    uVar5 = 0x10;
    local_30 = 0xa36d02f2c9f311cf;
    local_28 = 0xbfc7444553540000;
  }
  else if (iVar1 == 9) {
    uVar5 = 8;
    local_30 = 0xa36d02f0c9f311cf;
    local_28 = 0xbfc7444553540000;
    if (*(char *)(param_1 + 0x27) != '\0') {
      uVar5 = 4;
    }
  }
  else if (iVar1 == 1) {
    switch(iVar2) {
    case 0x30:
      local_30 = 0xa36d02e0c9f311cf;
      break;
    case 0x31:
      local_30 = 0xa36d02e1c9f311cf;
      break;
    case 0x32:
      local_30 = 0xa36d02e2c9f311cf;
      break;
    case 0x33:
      local_30 = 0xa36d02f4c9f311cf;
      break;
    case 0x34:
      local_30 = 0xa36d02f5c9f311cf;
      break;
    case 0x35:
      local_30 = 0xa36d02e3c9f311cf;
      break;
    case 0x36:
      local_30 = 0xa36d02e4c9f311cf;
    }
    local_28 = 0xbfc7444553540000;
    iVar3 = _memcmp(&local_30,&_GUID_Unknown,0x10);
    if ((ulonglong)(LZCOUNT(iVar3) << 0x20) >> 0x25 == 0) {
      uVar5 = ((int)(-(uint)*(byte *)(param_1 + 0x24) | (uint)*(byte *)(param_1 + 0x24)) >> 0x1f) +
              2;
    }
  }
  _memset(param_3,0,0x13c);
  *param_3 = 0x13c;
  param_3[1] = local_30._0_4_;
  *(undefined2 *)(param_3 + 2) = local_30._4_2_;
  *(undefined2 *)((int)param_3 + 10) = local_30._6_2_;
  *(undefined8 *)(param_3 + 3) = local_28;
  param_3[5] = 0;
  param_3[6] = (param_2 & 0xffff) << 8 | uVar5;
  param_3[7] = 0x8000;
  param_3[0x49] = 0;
  param_3[0x4a] = 0;
  *(undefined2 *)(param_3 + 0x4b) = 0;
  *(undefined2 *)((int)param_3 + 0x12e) = 0;
  *(short *)(param_3 + 0x4c) = (short)iVar1;
  *(short *)((int)param_3 + 0x132) = (short)iVar2;
  param_3[0x4d] = *(undefined4 *)(param_1 + 0x2c);
  *(short *)(param_3 + 0x4e) = (short)*(undefined4 *)(param_1 + 0x30);
  pcVar4 = _strcpy((char *)(param_3 + 8),(char *)(param_1 + 0x34));
  return pcVar4;
}


