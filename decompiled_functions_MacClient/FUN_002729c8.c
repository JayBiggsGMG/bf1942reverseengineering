/*
 * Program: Battlefield 1942
 * Function: FUN_002729c8
 * Entry: 002729c8
 * Naming: address-based
 */


undefined8 FUN_002729c8(int param_1)

{
  char cVar1;
  void *pvVar2;
  ssize_t sVar3;
  ulonglong uVar4;
  longlong lVar5;
  size_t sVar6;
  undefined8 uVar7;
  ushort local_20 [16];
  
  uVar7 = 0;
  do {
    if (*(int *)(param_1 + 0x78) < 3) break;
    _memcpy(local_20,*(void **)(param_1 + 0x74),2);
    uVar4 = (ulonglong)local_20[0];
    if (0x1000 < uVar4) {
      uVar7 = 4;
      break;
    }
    if (*(int *)(param_1 + 0x78) < (int)(uint)local_20[0]) {
      return 0;
    }
    pvVar2 = *(void **)(param_1 + 0x74);
    cVar1 = *(char *)((int)pvVar2 + 2);
    if (cVar1 == '\x03') {
      sVar3 = _send(*(int *)(param_1 + 0x4a0),pvVar2,(uint)local_20[0],0);
      if (sVar3 < 1) {
        return 3;
      }
    }
    else if (cVar1 < '\x03') {
      if (cVar1 == '\x01') {
        uVar7 = FUN_00272758(param_1,(int)pvVar2 + 3,uVar4 - 3);
      }
      else if ('\0' < cVar1) {
        uVar7 = FUN_002728cc(param_1,(int)pvVar2 + 3,uVar4 - 3);
      }
    }
    else if (cVar1 < '\x05') {
      uVar7 = FUN_0027283c(param_1,(int)pvVar2 + 3,uVar4 - 3);
    }
    lVar5 = (ulonglong)*(uint *)(param_1 + 0x78) - (ulonglong)local_20[0];
    sVar6 = (size_t)lVar5;
    *(size_t *)(param_1 + 0x78) = sVar6;
    if ((lVar5 != 0) && (pvVar2 = *(void **)(param_1 + 0x74), pvVar2 != (void *)0x0)) {
      _memmove(pvVar2,(void *)((int)pvVar2 + (uint)local_20[0]),sVar6);
    }
  } while ((int)uVar7 == 0);
  if ((int)uVar7 != 0) {
    FUN_00270e10(param_1);
  }
  return uVar7;
}


