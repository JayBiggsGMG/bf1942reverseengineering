// Original: ArrayMapBackwards
// Cleaned: ArrayMapBackwards
// Address: 0x08112D10


void __regparm1 ArrayMapBackwards(undefined4 param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *param_2;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    uVar3 = param_4;
    uVar4 = param_1;
    uVar2 = ArrayNth(param_2,iVar1);
    param_1 = (*param_3)(uVar2,uVar3,param_1,uVar4);
  }
  return;
}

