/*
 * Program: Battlefield 1942
 * Function: FUN_0038236c
 * Entry: 0038236c
 * Naming: address-based
 */


undefined8 FUN_0038236c(int *param_1,int param_2,ulonglong param_3,ulonglong param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  if (*param_1 == 0) {
    ___msl_assertion_failed("c->init","lzo_mchw.ch",s_find_match_009253cc,0x9a);
  }
  if ((param_4 & 0xffffffff) == 0) {
    if (1 < (param_3 & 0xffffffff)) {
      ___msl_assertion_failed("this_len <= 1","lzo_mchw.ch",s_find_match_009253cc,0xa4);
    }
    param_1[0xc] = param_1[0xc] + ((int)param_3 - (int)param_4);
  }
  else {
    if ((param_3 & 0xffffffff) < (param_4 & 0xffffffff)) {
      ___msl_assertion_failed("this_len >= skip","lzo_mchw.ch",s_find_match_009253cc,0x9e);
    }
    FUN_00381bfc(param_2,param_3 - param_4);
    param_1[0xc] = (int)(param_3 - param_4) + param_1[0xc] + 1;
  }
  *(undefined4 *)(param_2 + 0x1c) = 2;
  FUN_00382050(param_2);
  param_1[2] = *(int *)(param_2 + 0x1c);
  param_1[3] = *(int *)(param_2 + 0x20);
  iVar2 = *(int *)(param_2 + 0x2c);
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
    *(char *)(param_2 + *(int *)(param_2 + 0x40) + 0x5c) = (char)uVar3;
    if (*(uint *)(param_2 + 0x40) < *(uint *)(param_2 + 4)) {
      *(char *)(*(int *)(param_2 + 0x50) + *(uint *)(param_2 + 0x40)) = (char)uVar3;
    }
  }
  iVar2 = *(int *)(param_2 + 0x40) + 1;
  *(int *)(param_2 + 0x40) = iVar2;
  if (iVar2 == *(int *)(param_2 + 0x4c)) {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  iVar2 = *(int *)(param_2 + 0x44) + 1;
  *(int *)(param_2 + 0x44) = iVar2;
  if (iVar2 == *(int *)(param_2 + 0x4c)) {
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  iVar2 = *(int *)(param_2 + 0x48) + 1;
  *(int *)(param_2 + 0x48) = iVar2;
  if (iVar2 == *(int *)(param_2 + 0x4c)) {
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if (*(int *)(param_2 + 0x28) < 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00381bf8(param_2);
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


