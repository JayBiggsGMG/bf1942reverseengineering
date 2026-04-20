// Original: ServerListClear
// Cleaned: ServerListClear
// Address: 0x08118700


undefined4 ServerListClear(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    ArrayFree(param_1[1]);
    iVar1 = ArrayNew(4,0x40,ServerFree);
    param_1[1] = iVar1;
    TableFree(param_1[0x25]);
    iVar1 = TableNew2(4,500,4,GStringHash,GCaseInsensitiveCompare,GStringFree);
    param_1[0x26] = 0;
    param_1[0x25] = iVar1;
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

