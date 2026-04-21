// Original: ServerGetBoolValue
// Cleaned: ServerGetBoolValue
// Address: 0x08116D00


undefined4 ServerGetBoolValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = ServerRuleLookup(param_1,param_2);
  if ((iVar2 != 0) &&
     ((((cVar1 = **(char **)(iVar2 + 4), cVar1 == '0' || (cVar1 == 'F')) || (cVar1 == 'f')) ||
      ((cVar1 == 'N' || (param_3 = 1, cVar1 == 'n')))))) {
    param_3 = 0;
  }
  return param_3;
}

