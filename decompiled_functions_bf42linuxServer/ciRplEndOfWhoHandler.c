// Original: ciRplEndOfWhoHandler
// Cleaned: ciRplEndOfWhoHandler
// Address: 0x08107AD0


void ciRplEndOfWhoHandler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c [11];
  
  if (*(int *)(param_2 + 0x24) == 3) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 4);
    puVar3 = local_3c;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_3c[0] = 10;
    local_3c[3] = 0xb;
    local_3c[1] = uVar1;
    local_3c[4] = uVar1;
    piVar2 = (int *)ciFindFilter(param_1,2,local_3c,0);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      if (iVar4 == 10) {
        local_4c = 0;
        puVar3 = &local_4c;
        local_44 = 0;
        local_40 = 0;
        local_48 = uVar1;
      }
      else {
        if (iVar4 != 0xb) {
          return;
        }
        local_6c = 1;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        puVar3 = &local_6c;
        local_68 = uVar1;
      }
      ciFinishFilter(param_1,piVar2,puVar3,iVar4);
    }
  }
  return;
}

