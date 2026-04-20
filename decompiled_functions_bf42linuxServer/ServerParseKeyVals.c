// Original: ServerParseKeyVals
// Cleaned: ServerParseKeyVals
// Address: 0x08116A80


void ServerParseKeyVals(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = mytok(param_2 + 1,0x5c);
  while (iVar1 != 0) {
    puVar2 = (undefined1 *)mytok(0,0x5c,iVar1,iVar1);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = &DAT_08663f96;
    }
    iVar3 = CheckValidKey(iVar1);
    uVar4 = 0;
    if (iVar3 != 0) {
      local_1c = LookupKey(param_1,iVar1,iVar3,iVar3);
      local_18 = LookupKey(param_1,puVar2);
      uVar4 = TableEnter(*(undefined4 *)(param_1 + 0xc),&local_1c);
    }
    iVar1 = mytok(0,0x5c,uVar4,uVar4);
  }
  return;
}

