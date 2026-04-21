// Original: ciCheckCallbacksForID
// Cleaned: ciCheckCallbacksForID
// Address: 0x08104040


bool ciCheckCallbacksForID(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ciGetCallbackIndexByID(param_1,param_2);
  return iVar1 != -1;
}

