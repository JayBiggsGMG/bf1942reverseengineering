/*
 * Program: Battlefield 1942
 * Function: _ReadFile
 * Entry: 000248e4
 * Naming: semantic
 */


ulonglong _ReadFile(int param_1,undefined8 param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  short sVar3;
  uint local_20 [8];
  
  if ((*(uint *)(param_1 + 0x68) & 0x40000000) == 0) {
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      local_20[0] = 0;
      sVar3 = _FSReadFork(*(undefined2 *)(param_1 + 8),1,*(undefined4 *)(param_1 + 0x60),
                          *(undefined4 *)(param_1 + 100),param_3,param_2,local_20);
      uVar1 = *(uint *)(param_1 + 100);
      *(uint *)(param_1 + 100) = uVar1 + local_20[0];
      *(uint *)(param_1 + 0x60) =
           *(int *)(param_1 + 0x60) + (uint)CARRY8((ulonglong)uVar1,(ulonglong)local_20[0]);
      if (param_4 != (uint *)0x0) {
        *param_4 = local_20[0];
      }
      if (sVar3 == -0x27) {
        uVar2 = ((-(ulonglong)local_20[0] | (ulonglong)local_20[0]) << 0x20) >> 0x3f;
      }
      else {
        uVar2 = (ulonglong)(LZCOUNT((int)sVar3) << 0x20) >> 0x25;
      }
    }
  }
  else {
    uVar2 = _ReadFileEx();
  }
  return uVar2;
}


