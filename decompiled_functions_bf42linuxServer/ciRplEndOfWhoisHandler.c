// Original: ciRplEndOfWhoisHandler
// Cleaned: ciRplEndOfWhoisHandler
// Address: 0x08108D50


void __regparm2
ciRplEndOfWhoisHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_4 + 0x24) == 3) {
    local_1c = 4;
    uVar1 = *(undefined4 *)(*(int *)(param_4 + 0x20) + 4);
    local_14 = 0;
    local_18 = uVar1;
    iVar3 = ciFindFilter(param_3,1,&local_1c,param_2);
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 0x1c);
      local_3c = (uint)(*piVar2 != 0);
      local_34 = *piVar2;
      local_30 = piVar2[1];
      local_2c = piVar2[2];
      local_28 = piVar2[3];
      local_24 = piVar2[4];
      local_38 = uVar1;
      ciFinishFilter(param_3,iVar3,&local_3c,local_24);
    }
  }
  return;
}

