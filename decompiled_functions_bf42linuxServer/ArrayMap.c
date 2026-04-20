// Original: ArrayMap
// Cleaned: ArrayMap
// Address: 0x08112CD0


void __regparm1 ArrayMap(undefined4 param_1,int *param_2,code *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = 0;
  if (0 < *param_2) {
    do {
      iVar3 = iVar2 + 1;
      uVar4 = param_4;
      uVar5 = param_1;
      uVar1 = ArrayNth(param_2,iVar2);
      param_1 = (*param_3)(uVar1,uVar4,param_1,uVar5);
      iVar2 = iVar3;
    } while (iVar3 < *param_2);
  }
  return;
}

