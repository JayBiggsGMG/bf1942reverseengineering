// Original: ciChannelEntered
// Cleaned: ciChannelEntered
// Address: 0x08104310


void ciChannelEntered(int param_1,char *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char local_17c [128];
  undefined4 local_fc [12];
  int local_cc;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  
  puVar1 = malloc(2);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    uVar5 = 0x15c;
    puVar6 = puVar1;
    memset(local_17c,0,0x15c);
    puVar3 = local_fc;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    strcpy(local_17c,param_2);
    local_cc = TableNew(0xb8,0x7f,ciUserTableHashFn,ciUserTableCompareFn,ciUserTableElementFreeFn,
                        param_2,uVar5,puVar6);
    if (local_cc != 0) {
      local_a0 = 0;
      local_ac = 0;
      local_a4 = 0;
      local_a8 = puVar1;
      uVar4 = ArraySearch(*(undefined4 *)(param_1 + 900),local_17c,ciEnteringChannelComparator,0,0);
      iVar2 = (int)uVar4;
      if (iVar2 != -1) {
        iVar2 = ArrayRemoveAt(*(undefined4 *)(param_1 + 900),uVar4,(int)((ulonglong)uVar4 >> 0x20));
      }
      TableEnter(*(undefined4 *)(param_1 + 0x380),local_17c,iVar2,iVar2);
    }
  }
  return;
}

