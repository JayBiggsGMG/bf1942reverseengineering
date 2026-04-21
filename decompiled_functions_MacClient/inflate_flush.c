/*
 * Program: Battlefield 1942
 * Function: _inflate_flush
 * Entry: 00363a38
 * Naming: semantic
 */


undefined8 _inflate_flush(int param_1,int param_2,undefined8 param_3)

{
  void *pvVar1;
  size_t sVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  void *pvVar8;
  
  pvVar1 = *(void **)(param_1 + 0x30);
  uVar5 = ZEXT48(pvVar1);
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x34);
  pvVar8 = *(void **)(param_2 + 0xc);
  if (uVar3 < uVar5) {
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x2c);
  }
  uVar7 = uVar3 - uVar5;
  if ((ulonglong)*(uint *)(param_2 + 0x10) < (uVar3 - uVar5 & 0xffffffff)) {
    uVar7 = (ulonglong)*(uint *)(param_2 + 0x10);
  }
  if (((uVar7 & 0xffffffff) != 0) && ((int)param_3 == -5)) {
    param_3 = 0;
  }
  sVar2 = (size_t)uVar7;
  *(size_t *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - sVar2;
  *(size_t *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + sVar2;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar4 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar5,uVar7);
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    *(undefined4 *)(param_2 + 0x30) = uVar4;
  }
  _memcpy(pvVar8,pvVar1,sVar2);
  iVar6 = (int)(uVar5 + uVar7);
  pvVar8 = (void *)((int)pvVar8 + sVar2);
  if ((uVar5 + uVar7 & 0xffffffff) == (ulonglong)*(uint *)(param_1 + 0x2c)) {
    pvVar1 = *(void **)(param_1 + 0x28);
    if (*(uint *)(param_1 + 0x34) == *(uint *)(param_1 + 0x2c)) {
      *(void **)(param_1 + 0x34) = pvVar1;
    }
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x34) - ZEXT48(pvVar1);
    if ((ulonglong)*(uint *)(param_2 + 0x10) < (uVar3 & 0xffffffff)) {
      uVar3 = (ulonglong)*(uint *)(param_2 + 0x10);
    }
    if (((uVar3 & 0xffffffff) != 0) && ((int)param_3 == -5)) {
      param_3 = 0;
    }
    sVar2 = (size_t)uVar3;
    *(size_t *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - sVar2;
    *(size_t *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + sVar2;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar4 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),ZEXT48(pvVar1),uVar3);
      *(undefined4 *)(param_1 + 0x3c) = uVar4;
      *(undefined4 *)(param_2 + 0x30) = uVar4;
    }
    _memcpy(pvVar8,pvVar1,sVar2);
    pvVar8 = (void *)((int)pvVar8 + sVar2);
    iVar6 = (int)pvVar1 + sVar2;
  }
  *(void **)(param_2 + 0xc) = pvVar8;
  *(int *)(param_1 + 0x30) = iVar6;
  return param_3;
}


