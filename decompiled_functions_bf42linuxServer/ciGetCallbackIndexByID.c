// Original: ciGetCallbackIndexByID
// Cleaned: ciGetCallbackIndexByID
// Address: 0x08103FE0


int ciGetCallbackIndexByID(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = ArrayLength(*(undefined4 *)(param_1 + 0x394));
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      iVar2 = ArrayNth(*(undefined4 *)(param_1 + 0x394),iVar3,iVar2,iVar2);
      if (*(int *)(iVar2 + 0x10) == param_2) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return -1;
}

