// Function: FUN_007f8e90
// Address: 007f8e90


int __fastcall FUN_007f8e90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  iVar2 = (**(code **)(*param_1 + 0x10))(iVar1);
  while (iVar2 != 0) {
    iVar3 = (**(code **)(*param_1 + 0x10))(iVar2);
    iVar1 = iVar2;
    iVar2 = iVar3;
  }
  return iVar1;
}


