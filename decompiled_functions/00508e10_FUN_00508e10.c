// Function: FUN_00508e10
// Address: 00508e10


int __thiscall FUN_00508e10(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if ((param_1 != (int *)0x0) && ((param_1[1] & 0x1000000U) != 0)) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
    iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcc64);
    if (iVar2 != 0) {
      DAT_009a1c9c = 1;
      iVar2 = (**(code **)(*(int *)(iVar2 + 4) + 0x78))();
      DAT_009a1c9c = 0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        DAT_009a1c9c = 0;
        return *(int *)(iVar2 + 0x5c);
      }
    }
    iVar2 = FUN_00508d00(unaff_retaddr,param_2);
    if (iVar2 != 0) {
      DAT_009a1c9c = 1;
      iVar2 = (**(code **)(*(int *)(iVar2 + 4) + 0x78))();
      DAT_009a1c9c = 0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        DAT_009a1c9c = 0;
        return *(int *)(iVar2 + 0x5c);
      }
    }
  }
  return 0;
}


