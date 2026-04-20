// Original: ciAddUNQUIETFilter
// Cleaned: ciAddUNQUIETFilter
// Address: 0x081063C0


undefined4 ciAddUNQUIETFilter(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = ciGetChannelCallbacks(param_1,param_2);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x24) == 0)) {
    uVar3 = 0;
  }
  else {
    puVar2 = malloc(0x10);
    uVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      uVar3 = ciAddFilter(param_1,0xf,param_2,0,*(undefined4 *)(iVar1 + 0x24),0,
                          *(undefined4 *)(iVar1 + 0x2c),puVar2);
    }
  }
  return uVar3;
}

