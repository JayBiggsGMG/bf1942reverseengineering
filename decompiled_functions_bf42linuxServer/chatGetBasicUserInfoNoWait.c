// Original: chatGetBasicUserInfoNoWait
// Cleaned: chatGetBasicUserInfoNoWait
// Address: 0x0810A680


undefined4 chatGetBasicUserInfoNoWait(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
  uVar1 = ciGetUserBasicInfo();
  return uVar1;
}

