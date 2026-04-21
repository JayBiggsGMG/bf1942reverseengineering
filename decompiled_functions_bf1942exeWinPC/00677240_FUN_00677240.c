// Function: FUN_00677240
// Address: 00677240


void __thiscall FUN_00677240(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(int **)(param_1 + 0x38) = param_2;
  uVar1 = (**(code **)(*param_2 + 8))(DAT_00914ba4);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}


