// Original: ServerRuleLookup
// Cleaned: ServerRuleLookup
// Address: 0x08116B80


undefined4 __regparm1 ServerRuleLookup(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_14 [3];
  
  uVar2 = 0;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)
             TableLookup(*(undefined4 *)(param_2 + 0x10),&stack0x00000008,param_1,param_1);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      local_14[0] = *puVar1;
      uVar2 = TableLookup(*(undefined4 *)(param_2 + 0xc),local_14,local_14[0],local_14[0]);
    }
  }
  return uVar2;
}

