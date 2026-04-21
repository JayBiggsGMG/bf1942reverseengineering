// Original: ciRplEndGetCKeyHandler
// Cleaned: ciRplEndGetCKeyHandler
// Address: 0x08108140


void ciRplEndGetCKeyHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_2 + 0x24) == 4) {
    local_1c = 0xd;
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 4);
    local_18 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 8);
    local_14 = 0;
    iVar2 = ciFindFilter(param_1,1,&local_1c,local_18);
    if (iVar2 != 0) {
      local_3c = 1;
      local_34 = 0;
      local_30 = **(undefined4 **)(iVar2 + 0x1c);
      local_2c = (*(undefined4 **)(iVar2 + 0x1c))[1];
      local_28 = 0;
      local_38 = uVar1;
      ciFinishFilter(param_1,iVar2,&local_3c,local_2c);
    }
  }
  return;
}

