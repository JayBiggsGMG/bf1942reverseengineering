// Function: FUN_00546740
// Address: 00546740


void __thiscall FUN_00546740(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_2) {
    iVar1 = param_2;
    iVar2 = param_1;
    FUN_00484960(param_2,param_1);
    FUN_00486340(iVar1,iVar2);
  }
  *(int *)(param_1 + 0x124) = param_2;
  return;
}


