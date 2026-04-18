// Function: FUN_007f9000
// Address: 007f9000


int __thiscall FUN_007f9000(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return -1;
  }
  iVar1 = (**(code **)(*param_1 + 8))();
  iVar2 = 0;
  while( true ) {
    if (iVar1 == 0) {
      return -1;
    }
    if (iVar1 == param_2) break;
    iVar2 = iVar2 + 1;
    iVar1 = (**(code **)(*param_1 + 0x10))(iVar1);
  }
  return iVar2;
}


