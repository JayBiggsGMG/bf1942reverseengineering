// Original: ciErrNickInUseHandler
// Cleaned: ciErrNickInUseHandler
// Address: 0x08107890


void __regparm2 ciErrNickInUseHandler(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_4 + 0x24) == 3) {
    local_2c = 9;
    uVar1 = **(undefined4 **)(param_4 + 0x20);
    uVar2 = (*(undefined4 **)(param_4 + 0x20))[1];
    local_28 = uVar1;
    local_24 = uVar2;
    iVar3 = ciFindFilter(param_3,1,&local_2c,param_2);
    if (iVar3 == 0) {
      if (*(int *)(param_3 + 4) != 0) {
        ciNickError(param_3,0,extraout_ECX,extraout_ECX);
      }
    }
    else {
      local_3c = 0;
      local_38 = uVar1;
      local_34 = uVar2;
      ciFinishFilter(param_3,iVar3,&local_3c,uVar2);
    }
  }
  return;
}

