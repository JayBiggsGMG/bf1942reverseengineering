// Original: ciRplListStartHandler
// Cleaned: ciRplListStartHandler
// Address: 0x08108740


void ciRplListStartHandler(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  local_1c = 0;
  iVar1 = ciFindFilter(param_1,1,&local_1c);
  if (iVar1 != 0) {
    **(undefined4 **)(iVar1 + 0x1c) = 1;
  }
  return;
}

