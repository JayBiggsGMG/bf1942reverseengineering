// Original: ciErrNoSuchChannelHandler
// Cleaned: ciErrNoSuchChannelHandler
// Address: 0x08108F90


void __regparm2
ciErrNoSuchChannelHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(int *)(param_4 + 0x24) == 3) {
    local_2c = 1;
    local_20 = 5;
    uVar1 = *(undefined4 *)(*(int *)(param_4 + 0x20) + 4);
    local_24 = 0;
    local_28 = uVar1;
    local_1c = uVar1;
    piVar2 = (int *)ciFindFilter(param_3,2,&local_2c,param_2);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 1) {
        local_3c = 0;
        local_38 = 1;
        local_34 = uVar1;
        ciFinishFilter(param_3,piVar2,&local_3c,1);
      }
      else if (*piVar2 == 5) {
        local_4c = 0;
        local_44 = 0;
        local_48 = uVar1;
        ciFinishFilter(param_3,piVar2,&local_4c,5);
      }
    }
  }
  return;
}

