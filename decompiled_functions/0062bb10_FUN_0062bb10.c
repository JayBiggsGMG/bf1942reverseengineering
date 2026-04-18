// Function: FUN_0062bb10
// Address: 0062bb10


void __thiscall FUN_0062bb10(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    iVar1 = (**(code **)(*param_3 + 0xc))();
    if (iVar1 == DAT_00903508) {
      FUN_0062b8d0(param_2,param_3);
      return;
    }
  }
  (**(code **)(*DAT_009a9468 + 0x30))(param_1,param_2,param_3);
  return;
}


