// Function: FUN_0050e530
// Address: 0050e530


void __thiscall FUN_0050e530(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar3 = param_1 + 0x1d;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  (**(code **)(iVar1 + 0x28))(0x500020,0);
  return;
}


