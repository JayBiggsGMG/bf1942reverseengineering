// Original: ciJoinCallbackCalled
// Cleaned: ciJoinCallbackCalled
// Address: 0x08104790


void ciJoinCallbackCalled(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ciGetChannel(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd8) = 1;
  }
  return;
}

