// Original: ciAddFilter
// Cleaned: ciAddFilter
// Address: 0x08105C30


undefined4
ciAddFilter(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
           undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = malloc(0x28);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar1 = param_2;
    iVar3 = current_time();
    puVar1[1] = iVar3 + 30000;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
    puVar1[6] = param_7;
    puVar1[7] = param_8;
    if (param_3 == 0) {
      puVar1[2] = 0;
    }
    else {
      uVar2 = goastrdup(param_3);
      puVar1[2] = uVar2;
    }
    if (param_4 == 0) {
      puVar1[3] = 0;
    }
    else {
      uVar2 = goastrdup(param_4);
      puVar1[3] = uVar2;
    }
    uVar2 = ciGetNextID(param_1);
    puVar1[8] = uVar2;
    if (*(int *)(param_1 + 0x388) == 0) {
      *(undefined4 **)(param_1 + 0x388) = puVar1;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0x38c) + 0x24) = puVar1;
    }
    *(undefined4 **)(param_1 + 0x38c) = puVar1;
    uVar2 = puVar1[8];
  }
  return uVar2;
}

