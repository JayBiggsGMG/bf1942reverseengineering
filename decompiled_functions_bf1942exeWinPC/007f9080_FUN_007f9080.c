// Function: FUN_007f9080
// Address: 007f9080


int __thiscall FUN_007f9080(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(*param_1 + 0x24))(iVar1);
    if (iVar2 == param_2) break;
    iVar1 = (**(code **)(*param_1 + 0x10))(iVar1);
  }
  return iVar1;
}


