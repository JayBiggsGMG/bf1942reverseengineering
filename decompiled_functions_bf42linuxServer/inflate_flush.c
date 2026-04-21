// Original: inflate_flush
// Cleaned: inflate::flush
// Address: 0x08100A40


uint inflate_flush(int param_1,int param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(param_2 + 0xc);
  pvVar1 = *(void **)(param_1 + 0x30);
  pvVar5 = *(void **)(param_1 + 0x34);
  if (pvVar5 < pvVar1) {
    pvVar5 = *(void **)(param_1 + 0x2c);
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar4 = (int)pvVar5 - (int)pvVar1;
  if (uVar2 < (uint)((int)pvVar5 - (int)pvVar1)) {
    uVar4 = uVar2;
  }
  if (uVar4 != 0) {
    param_3 = param_3 & (param_3 == 0xfffffffb) - 1;
  }
  *(uint *)(param_2 + 0x10) = uVar2 - uVar4;
  *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar4;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar3 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar4,param_2);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    *(undefined4 *)(param_2 + 0x30) = uVar3;
  }
  pvVar5 = (void *)((int)pvVar1 + uVar4);
  memcpy(pvVar6,pvVar1,uVar4);
  pvVar6 = (void *)((int)pvVar6 + uVar4);
  if (pvVar5 == *(void **)(param_1 + 0x2c)) {
    pvVar1 = *(void **)(param_1 + 0x28);
    pvVar5 = *(void **)(param_1 + 0x34);
    if (*(void **)(param_1 + 0x34) == *(void **)(param_1 + 0x2c)) {
      *(void **)(param_1 + 0x34) = pvVar1;
      pvVar5 = pvVar1;
    }
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar4 = (int)pvVar5 - (int)pvVar1;
    if (uVar2 < (uint)((int)pvVar5 - (int)pvVar1)) {
      uVar4 = uVar2;
    }
    if (uVar4 != 0) {
      param_3 = param_3 & (param_3 == 0xfffffffb) - 1;
    }
    *(uint *)(param_2 + 0x10) = uVar2 - uVar4;
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar4;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar3 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar4,param_2);
      *(undefined4 *)(param_1 + 0x3c) = uVar3;
      *(undefined4 *)(param_2 + 0x30) = uVar3;
    }
    pvVar5 = (void *)((int)pvVar1 + uVar4);
    memcpy(pvVar6,pvVar1,uVar4);
    pvVar6 = (void *)((int)pvVar6 + uVar4);
  }
  *(void **)(param_2 + 0xc) = pvVar6;
  *(void **)(param_1 + 0x30) = pvVar5;
  return param_3;
}

