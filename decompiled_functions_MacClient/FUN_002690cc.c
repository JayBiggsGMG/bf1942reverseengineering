/*
 * Program: Battlefield 1942
 * Function: FUN_002690cc
 * Entry: 002690cc
 * Naming: address-based
 */


void * FUN_002690cc(uint *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t sVar4;
  void *pvVar5;
  char local_250 [48];
  char acStack_220 [544];
  
  builtin_strncpy(local_250,"\\auth\\\\pid\\%d\\ch\\%s\\resp\\%s\\ip\\%d\\skey\\%d",0x2a);
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar1 = _current_time();
  uVar2 = _rand();
  *(uint *)(param_2 + 0x28) = (uVar2 ^ uVar1) & 0x3fff;
  uVar3 = _current_time();
  *(undefined4 *)(param_2 + 0x30) = uVar3;
  *(undefined4 *)(param_2 + 0x34) = 1;
  sVar4 = _sprintf(acStack_220,local_250,(ulonglong)*param_1,param_3,param_4,
                   (ulonglong)*(uint *)(param_2 + 0x2c),(ulonglong)*(uint *)(param_2 + 0x28));
  FUN_00269384(acStack_220,sVar4);
  _sendto(DAT_00919840,acStack_220,sVar4,0,(sockaddr *)&DAT_009bb430,0x10);
  pvVar5 = _malloc(sVar4);
  *(void **)(param_2 + 0x48) = pvVar5;
  pvVar5 = _memmove(pvVar5,acStack_220,sVar4);
  *(size_t *)(param_2 + 0x4c) = sVar4;
  return pvVar5;
}


