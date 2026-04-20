// Original: ghiDoReceive
// Cleaned: ghiDoReceive
// Address: 0x080F7B60


undefined4 ghiDoReceive(int param_1,void *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t __n;
  
  sVar6 = *param_3 - 1;
  __n = sVar6;
  if (*(int *)(param_1 + 0xf4) != 0) {
    uVar2 = current_time();
    __n = ghiThrottleBufferSize;
    if (uVar2 < (uint)(ghiThrottleTimeDelay + *(int *)(param_1 + 0xf8))) {
      return 1;
    }
    *(uint *)(param_1 + 0xf8) = uVar2;
    if ((int)sVar6 < (int)__n) {
      __n = sVar6;
    }
  }
  sVar3 = recv(*(int *)(param_1 + 0x40),param_2,__n,0);
  if (sVar3 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    if ((iVar1 == 0xb) || (iVar1 == 0x73)) {
      return 1;
    }
    uVar5 = 3;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 5;
    *(int *)(param_1 + 0x44) = iVar1;
  }
  else {
    if (sVar3 != 0) {
      *(undefined1 *)(sVar3 + (int)param_2) = 0;
      *param_3 = sVar3;
      return 0;
    }
    uVar5 = 2;
  }
  *(undefined4 *)(param_1 + 0xf0) = 1;
  return uVar5;
}

