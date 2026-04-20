// Original: ciUserChangeNickMap
// Cleaned: ciUserChangeNickMap
// Address: 0x08104A60


void ciUserChangeNickMap(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  char local_dc [204];
  
  puVar1 = (undefined4 *)TableLookup(*(undefined4 *)(param_1 + 0xb0),param_2[1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    pcVar4 = local_dc;
    for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      pcVar4 = pcVar4 + 4;
    }
    TableRemove(*(undefined4 *)(param_1 + 0xb0),puVar1,puVar1,puVar1);
    strcpy(local_dc,(char *)param_2[2]);
    TableEnter(*(undefined4 *)(param_1 + 0xb0),local_dc);
    iVar2 = ciWasJoinCallbackCalled(*param_2,param_1);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x90) != 0)) {
      local_ec = param_1;
      local_e8 = param_2[1];
      local_e4 = param_2[2];
      ciAddCallback_(*param_2,8,*(int *)(param_1 + 0x90),&local_ec,*(undefined4 *)(param_1 + 0xac),0
                     ,param_1,0xc);
    }
  }
  return;
}

