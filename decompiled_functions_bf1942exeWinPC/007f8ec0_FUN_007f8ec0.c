// Function: FUN_007f8ec0
// Address: 007f8ec0


int __thiscall FUN_007f8ec0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  iVar1 = 0;
  do {
    if (param_2 == iVar2) {
      return iVar1;
    }
    iVar3 = (**(code **)(*param_1 + 0x10))(iVar2);
    iVar1 = iVar2;
    iVar2 = iVar3;
  } while (iVar3 != 0);
  return 0;
}


