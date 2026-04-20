/*
 * Program: Battlefield 1942
 * Function: FUN_00272b20
 * Entry: 00272b20
 * Naming: address-based
 */


undefined8 FUN_00272b20(int *param_1)

{
  uint uVar1;
  int iVar3;
  undefined8 uVar2;
  ssize_t sVar4;
  
  iVar3 = _CanReceiveOnSocket(param_1[0x128]);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = param_1[0x1e];
    sVar4 = _recv(param_1[0x128],(void *)(param_1[0x1d] + uVar1),0x1000 - uVar1,0);
    if (sVar4 + 1U < 2) {
      FUN_00270e10(param_1);
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
      param_1[0x1e] = param_1[0x1e] + sVar4;
      if ((*param_1 == 2) || (0 < param_1[0x16e])) {
        _GOADecrypt(param_1 + 299,(ulonglong)(uint)param_1[0x1d] + (ulonglong)uVar1,
                    (ulonglong)(uint)param_1[0x1e] - (ulonglong)uVar1);
      }
      if (*param_1 == 3) {
        uVar2 = FUN_0027238c(param_1);
      }
      if ((int)uVar2 == 0) {
        if ((*param_1 == 2) && (0 < param_1[0x1e])) {
          uVar2 = FUN_002729c8(param_1);
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


