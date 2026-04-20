/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io9NetClient18sendConnectRequestERKSsS5_
 * Entry: 00277b08
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io9NetClient18sendConnectRequestERKSsS5_(int param_1,byte *param_2,byte *param_3)

{
  int unaff_10000088;
  int unaff_100000e5;
  char cVar2;
  undefined8 uVar1;
  undefined1 local_70;
  undefined2 local_6f;
  uint local_6d;
  uint local_68;
  uint local_64;
  char acStack_60 [64];
  char acStack_20 [32];
  
  local_6f = local_6f & 0xfff | 0x1000;
  local_68 = 0x1002;
  local_64 = *(uint *)(param_1 + 0xa8);
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(unaff_10000088 + 8);
  }
  _strncpy(acStack_60,(char *)param_2,0x20);
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(unaff_100000e5 + 8);
  }
  _strncpy(acStack_20,(char *)param_3,4);
  local_70 = 1;
  local_6f = CONCAT11((undefined1)local_6f,local_6f._0_1_);
  local_6d = local_6d << 0x18 | (local_6d >> 8 & 0xff) << 0x10 | (local_6d >> 0x10 & 0xff) << 8 |
             local_6d >> 0x18;
  local_68 = local_68 << 0x18 | (local_68 >> 8 & 0xff) << 0x10 | (local_68 >> 0x10 & 0xff) << 8 |
             local_68 >> 0x18;
  local_64 = local_64 << 0x18 | (local_64 >> 8 & 0xff) << 0x10 | (local_64 >> 0x10 & 0xff) << 8 |
             local_64 >> 0x18;
  cVar2 = (**(code **)(**(int **)(param_1 + 0xd8) + 4))(*(int **)(param_1 + 0xd8),&local_70,0x54);
  if (cVar2 == '\0') {
    uVar1 = 6;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


