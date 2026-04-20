// Original: LookupKey
// Cleaned: LookupKey
// Address: 0x08116750


undefined4 __regparm1 LookupKey(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)TableLookup(*(undefined4 *)(param_2 + 0x10),&param_3,param_1,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    param_3 = goastrdup(param_3);
    TableEnter(*(undefined4 *)(param_2 + 0x10),&param_3);
  }
  else {
    param_3 = *puVar1;
  }
  return param_3;
}

