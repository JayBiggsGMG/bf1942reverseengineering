// Original: ciSetUserBasicInfoMap
// Cleaned: ciSetUserBasicInfoMap
// Address: 0x08104DD0


void __regparm2
ciSetUserBasicInfoMap(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = TableLookup(*(undefined4 *)(param_3 + 0xb0),*param_4,param_2,param_2);
  if (iVar1 != 0) {
    strncpy((char *)(iVar1 + 0x80),(char *)param_4[1],0x18);
    *(undefined1 *)(iVar1 + 0x97) = 0;
    strncpy((char *)(iVar1 + 0x98),(char *)param_4[2],0x18);
    *(undefined1 *)(iVar1 + 0xaf) = 0;
    *(undefined4 *)(iVar1 + 0xb0) = 1;
  }
  return;
}

