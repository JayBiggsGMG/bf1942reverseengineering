// Original: ciRplEndGetKeyHandler
// Cleaned: ciRplEndGetKeyHandler
// Address: 0x08107D40


void ciRplEndGetKeyHandler(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_2 + 0x24) == 4) {
    local_1c = 0xc;
    local_18 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 8);
    local_14 = 0;
    iVar1 = ciFindFilter(param_1,1,&local_1c,local_18);
    if (iVar1 != 0) {
      local_3c = 1;
      local_38 = 0;
      local_34 = **(undefined4 **)(iVar1 + 0x1c);
      local_30 = (*(undefined4 **)(iVar1 + 0x1c))[1];
      local_2c = 0;
      ciFinishFilter(param_1,iVar1,&local_3c,local_30);
    }
  }
  return;
}

