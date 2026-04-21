// Original: mybsearch
// Cleaned: mybsearch
// Address: 0x08112E20


int mybsearch(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5,
             undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  param_3 = param_3 + -1;
  *param_6 = 0;
  puVar1 = param_6;
  if (-1 < param_3) {
    do {
      iVar2 = param_3 + iVar3 >> 1;
      puVar1 = (undefined4 *)(*param_5)(param_4 * iVar2 + param_2,param_1,puVar1,puVar1);
      if (puVar1 == (undefined4 *)0x0) {
        *param_6 = 1;
      }
      if ((int)puVar1 < 0) {
        iVar3 = iVar2 + 1;
      }
      else {
        param_3 = iVar2 + -1;
      }
    } while (iVar3 <= param_3);
  }
  return param_2 + iVar3 * param_4;
}

