// Original: ciWasJoinCallbackCalled
// Cleaned: ciWasJoinCallbackCalled
// Address: 0x081047C0


undefined4 ciWasJoinCallbackCalled(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ciGetChannel(param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xd8);
  }
  return uVar2;
}

