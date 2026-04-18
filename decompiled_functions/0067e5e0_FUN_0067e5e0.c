// Function: FUN_0067e5e0
// Address: 0067e5e0


void __thiscall FUN_0067e5e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    iVar1 = (**(code **)(*param_3 + 0xc))();
    if (iVar1 == DAT_00903500) {
      FUN_0067d5f0(param_2,param_3);
      return;
    }
  }
  (**(code **)(*DAT_009a9464 + 0x1c))(param_1,param_2,param_3);
  return;
}


