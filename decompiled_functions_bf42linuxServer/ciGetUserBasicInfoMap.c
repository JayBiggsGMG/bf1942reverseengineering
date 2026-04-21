// Original: ciGetUserBasicInfoMap
// Cleaned: ciGetUserBasicInfoMap
// Address: 0x08104EA0


void __regparm1 ciGetUserBasicInfoMap(undefined4 param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)0x0;
  if ((*param_3 == 0) || ((pcVar1 = (char *)param_3[3], *pcVar1 == '*' && (pcVar1[1] == '\0')))) {
    iVar2 = TableLookup(*(undefined4 *)(param_2 + 0xb0),param_3[1],pcVar1,pcVar1,param_1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb0) != 0)) {
      *param_3 = 1;
      param_3[2] = iVar2 + 0x80;
      param_3[3] = iVar2 + 0x98;
    }
  }
  return;
}

