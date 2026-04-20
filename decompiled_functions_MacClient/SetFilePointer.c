/*
 * Program: Battlefield 1942
 * Function: _SetFilePointer
 * Entry: 00024c58
 * Naming: semantic
 */


ulonglong _SetFilePointer(int param_1,ulonglong param_2,uint *param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint local_30;
  uint local_2c;
  
  if (param_1 == 0) {
    _SetLastError(0x57);
    uVar2 = 0xffffffffffffffff;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x60);
    uVar5 = (ulonglong)*(uint *)(param_1 + 100);
    uVar1 = 0;
    if (param_3 != (uint *)0x0) {
      uVar1 = (ulonglong)*param_3;
    }
    if (param_4 == 1) {
      uVar4 = uVar3 + uVar1 + (ulonglong)CARRY8(uVar5,param_2);
      uVar2 = uVar5 + param_2;
    }
    else if (param_4 < 1) {
      uVar4 = uVar1;
      uVar2 = param_2;
      if (param_4 < 0) {
        uVar4 = uVar3;
        uVar2 = uVar5;
      }
    }
    else {
      uVar4 = uVar3;
      uVar2 = uVar5;
      if (param_4 < 3) {
        local_2c = 0;
        local_30 = 0;
        _FSGetForkSize(*(undefined2 *)(param_1 + 8),&local_30);
        uVar4 = local_30 + uVar1 + (ulonglong)CARRY8((ulonglong)local_2c,param_2);
        uVar2 = local_2c + param_2;
      }
    }
    if ((uVar4 ^ 0x80000000) < 0x80000000) {
      _SetLastError(0x83);
      uVar2 = 0xffffffffffffffff;
    }
    else {
      *(int *)(param_1 + 100) = (int)uVar2;
      *(uint *)(param_1 + 0x60) = (uint)uVar4;
      if (param_3 != (uint *)0x0) {
        *param_3 = (uint)uVar4;
      }
      _SetLastError(0);
    }
  }
  return uVar2;
}


