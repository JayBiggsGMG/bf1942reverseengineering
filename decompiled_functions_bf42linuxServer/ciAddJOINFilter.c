// Original: ciAddJOINFilter
// Cleaned: ciAddJOINFilter
// Address: 0x08105D60


int ciAddJOINFilter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 *param_5,char *param_6)

{
  undefined4 *__s;
  int iVar1;
  undefined4 *puVar2;
  
  __s = malloc(0x134);
  iVar1 = 0;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x134);
    puVar2 = __s;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
      puVar2 = puVar2 + 1;
    }
    strcpy((char *)(__s + 0xd),param_6);
    iVar1 = ciAddFilter(param_1,1,param_2,0,param_3,0,param_4,__s);
    if (iVar1 == 0) {
      free(__s);
    }
  }
  return iVar1;
}

