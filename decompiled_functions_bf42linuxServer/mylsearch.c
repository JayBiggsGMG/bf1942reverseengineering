// Original: mylsearch
// Cleaned: mylsearch
// Address: 0x08112DE0


int __regparm1
mylsearch(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,code *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      iVar1 = (*param_6)(param_2,param_3,param_1,param_1);
      if (iVar1 == 0) {
        return param_3;
      }
      iVar2 = iVar2 + 1;
      param_3 = param_3 + param_5;
      param_1 = param_5;
    } while (iVar2 < param_4);
  }
  return 0;
}

