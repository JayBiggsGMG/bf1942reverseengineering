// Function: FUN_007eb250
// Address: 007eb250


int __thiscall FUN_007eb250(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      sVar1 = (**(code **)(*param_1 + 100))(param_2,iVar2);
      *(short *)(param_3 + iVar2 * 2) = sVar1;
      if (sVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  *(undefined2 *)(param_3 + -2 + param_4 * 2) = 0;
  return param_4;
}


