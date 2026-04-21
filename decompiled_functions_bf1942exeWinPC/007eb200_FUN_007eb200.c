// Function: FUN_007eb200
// Address: 007eb200


int __thiscall FUN_007eb200(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      cVar1 = (**(code **)(*param_1 + 100))(param_2,iVar2);
      *(char *)(iVar2 + param_3) = cVar1;
      if (cVar1 == '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  *(undefined1 *)(param_3 + -1 + param_4) = 0;
  return param_4;
}


