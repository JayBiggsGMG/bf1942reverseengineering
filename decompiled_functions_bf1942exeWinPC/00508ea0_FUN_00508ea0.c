// Function: FUN_00508ea0
// Address: 00508ea0


int __thiscall FUN_00508ea0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*param_1 + 0x78))();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x78))();
    iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcc64);
    if (iVar1 != 0) {
      DAT_009a1c9c = 1;
      iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0x78))();
      DAT_009a1c9c = 0;
      if ((*(int **)(iVar1 + 0x5c) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(iVar1 + 0x5c) + 8))(DAT_009034a8), iVar1 != 0)) {
        return iVar1;
      }
    }
    (**(code **)(*param_1 + 0x78))(unaff_retaddr,param_2);
    piVar2 = (int *)FUN_00508c60(unaff_retaddr,param_2);
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcc64), iVar1 != 0)) {
      DAT_009a1c9c = 1;
      iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0x78))();
      DAT_009a1c9c = 0;
      if ((*(int **)(iVar1 + 0x5c) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(iVar1 + 0x5c) + 8))(DAT_009034a8), iVar1 != 0)) {
        return iVar1;
      }
    }
  }
  return 0;
}


