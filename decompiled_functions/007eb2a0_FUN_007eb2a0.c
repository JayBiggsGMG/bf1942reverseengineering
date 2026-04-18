// Function: FUN_007eb2a0
// Address: 007eb2a0


int __thiscall FUN_007eb2a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 100))(param_2,0);
  while (iVar1 != 0) {
    iVar2 = iVar2 + 1;
    iVar1 = (**(code **)(*param_1 + 100))(param_2,iVar2);
  }
  return iVar2;
}


