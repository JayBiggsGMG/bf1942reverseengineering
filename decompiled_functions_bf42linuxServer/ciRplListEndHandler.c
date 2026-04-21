// Original: ciRplListEndHandler
// Cleaned: ciRplListEndHandler
// Address: 0x08108960


void ciRplListEndHandler(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  local_1c = 0;
  iVar2 = ciFindFilter(param_1,1,&local_1c);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x1c);
    local_3c = 1;
    local_38 = *(undefined4 *)(iVar1 + 4);
    local_34 = *(undefined4 *)(iVar1 + 8);
    local_2c = *(undefined4 *)(iVar1 + 0xc);
    local_30 = *(undefined4 *)(iVar1 + 0x10);
    ciFinishFilter(param_1,iVar2,&local_3c,local_30);
  }
  return;
}

