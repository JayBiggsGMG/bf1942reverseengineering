// Function: FUN_00508d90
// Address: 00508d90


void __fastcall FUN_00508d90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x28))(param_2,param_3);
  piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_00508d90(param_3);
    }
  }
  return;
}


