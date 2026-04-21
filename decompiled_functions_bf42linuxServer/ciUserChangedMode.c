// Original: ciUserChangedMode
// Cleaned: ciUserChangedMode
// Address: 0x08104B90


void ciUserChangedMode(int param_1,char *param_2,char *param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char *__dest;
  char *pcVar3;
  char *local_24c;
  char *local_248;
  undefined4 local_244;
  char local_23c [192];
  char local_17c [364];
  
  __dest = local_17c;
  strcpy(__dest,param_3);
  iVar1 = TableLookup(*(undefined4 *)(param_1 + 0x380),__dest);
  if (iVar1 != 0) {
    pcVar3 = __dest;
    strcpy(local_23c,param_2);
    iVar2 = TableLookup(*(undefined4 *)(iVar1 + 0xb0),local_23c,__dest,pcVar3);
    if (iVar2 != 0) {
      if (param_5 == 0) {
        *(uint *)(iVar2 + 0xb4) = *(uint *)(iVar2 + 0xb4) & (param_4 ^ 0xffffffff);
      }
      else {
        *(uint *)(iVar2 + 0xb4) = *(uint *)(iVar2 + 0xb4) | param_4;
      }
      if (*(int *)(iVar1 + 0x9c) != 0) {
        local_244 = *(undefined4 *)(iVar2 + 0xb4);
        local_24c = param_3;
        local_248 = param_2;
        ciAddCallback_(param_1,0xb,*(undefined4 *)(iVar1 + 0x9c),&local_24c,
                       *(undefined4 *)(iVar1 + 0xac),0,param_3,0xc);
      }
    }
  }
  return;
}

