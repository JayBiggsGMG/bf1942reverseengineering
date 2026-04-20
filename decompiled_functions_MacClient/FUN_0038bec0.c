/*
 * Program: Battlefield 1942
 * Function: FUN_0038bec0
 * Entry: 0038bec0
 * Naming: address-based
 */


undefined8 FUN_0038bec0(int *param_1,int param_2,ulonglong param_3,ulonglong param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  if (*param_1 == 0) {
    ___msl_assertion_failed("c->init","lzo_mchw.ch",s_find_match_00925718,0x9a);
  }
  if ((param_4 & 0xffffffff) == 0) {
    if (1 < (param_3 & 0xffffffff)) {
      ___msl_assertion_failed("this_len <= 1","lzo_mchw.ch",s_find_match_00925718,0xa4);
    }
    param_1[0xc] = param_1[0xc] + ((int)param_3 - (int)param_4);
  }
  else {
    if ((param_3 & 0xffffffff) < (param_4 & 0xffffffff)) {
      ___msl_assertion_failed("this_len >= skip","lzo_mchw.ch",s_find_match_00925718,0x9e);
    }
    FUN_0038b3bc(param_2,param_3 - param_4);
    param_1[0xc] = (int)(param_3 - param_4) + param_1[0xc] + 1;
  }
  *(undefined4 *)(param_2 + 0x1c) = 1;
  if (*(int *)(param_2 + 0x14) != 0) {
    _memset((void *)(param_2 + 0xbc),0,0x88);
  }
  FUN_0038b9ec(param_2);
  param_1[2] = *(int *)(param_2 + 0x1c);
  param_1[3] = *(int *)(param_2 + 0x20);
  iVar2 = *(int *)(param_2 + 0xb4);
  pbVar1 = *(byte **)(iVar2 + 0x1c);
  if (pbVar1 < *(byte **)(iVar2 + 0x24)) {
    *(byte **)(iVar2 + 0x1c) = pbVar1 + 1;
    uVar3 = (uint)*pbVar1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if ((int)uVar3 < 0) {
    if (*(int *)(param_2 + 0x24) != 0) {
      *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
    }
  }
  else {
    *(char *)(param_2 + *(int *)(param_2 + 0x150) + 0x16c) = (char)uVar3;
    if (*(uint *)(param_2 + 0x150) < *(uint *)(param_2 + 4)) {
      *(char *)(*(int *)(param_2 + 0x160) + *(uint *)(param_2 + 0x150)) = (char)uVar3;
    }
  }
  iVar2 = *(int *)(param_2 + 0x150) + 1;
  *(int *)(param_2 + 0x150) = iVar2;
  if (iVar2 == *(int *)(param_2 + 0x15c)) {
    *(undefined4 *)(param_2 + 0x150) = 0;
  }
  iVar2 = *(int *)(param_2 + 0x154) + 1;
  *(int *)(param_2 + 0x154) = iVar2;
  if (iVar2 == *(int *)(param_2 + 0x15c)) {
    *(undefined4 *)(param_2 + 0x154) = 0;
  }
  iVar2 = *(int *)(param_2 + 0x158) + 1;
  *(int *)(param_2 + 0x158) = iVar2;
  if (iVar2 == *(int *)(param_2 + 0x15c)) {
    *(undefined4 *)(param_2 + 0x158) = 0;
  }
  if (*(int *)(param_2 + 0x28) < 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_0038b3b8(param_2);
  }
  else {
    param_1[1] = *(int *)(param_2 + 0x24) + 1;
  }
  param_1[6] = param_1[7] - param_1[1];
  if (((code *)param_1[0xb] != (code *)0x0) && ((uint)param_1[0xe] < (uint)param_1[0xc])) {
    (*(code *)param_1[0xb])(param_1[0xc],param_1[0xd]);
    param_1[0xe] = param_1[0xe] + 0x400;
  }
  return 0;
}


