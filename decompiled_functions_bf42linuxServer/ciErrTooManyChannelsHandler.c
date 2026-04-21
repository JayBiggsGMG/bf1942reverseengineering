// Original: ciErrTooManyChannelsHandler
// Cleaned: ciErrTooManyChannelsHandler
// Address: 0x08109040


void __regparm2
ciErrTooManyChannelsHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_4 + 0x24) == 3) {
    local_1c = 1;
    uVar1 = *(undefined4 *)(*(int *)(param_4 + 0x20) + 4);
    local_14 = 0;
    local_18 = uVar1;
    iVar2 = ciFindFilter(param_3,1,&local_1c,param_2);
    if (iVar2 != 0) {
      local_2c = 0;
      local_28 = 6;
      local_24 = uVar1;
      ciFinishFilter(param_3,iVar2,&local_2c,extraout_ECX);
    }
  }
  return;
}

