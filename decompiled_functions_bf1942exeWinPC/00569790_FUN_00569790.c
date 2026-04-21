// Function: FUN_00569790
// Address: 00569790


void FUN_00569790(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x2c))(param_2,param_3);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_00569790(iVar2,param_2,param_3);
    }
  }
  return;
}


