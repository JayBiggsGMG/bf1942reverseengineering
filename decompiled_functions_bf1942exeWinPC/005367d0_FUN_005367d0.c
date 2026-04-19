// Function: FUN_005367d0
// Address: 005367d0


void __fastcall FUN_005367d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0050dd60();
  if (param_1[0x13] != 0) {
    (**(code **)(*param_1 + 0xc4))();
  }
  iVar2 = (**(code **)(*param_1 + 8))(DAT_008de484);
  if ((iVar2 == 0) && ((int *)param_1[0x16] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0x16] + 0x28))();
  }
  cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if ((cVar1 != '\0') && (param_1[0x14] == 0)) {
    piVar3 = (int *)FUN_00509060();
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0xc))();
      if (iVar2 != 0) {
        (**(code **)(*DAT_0098fe88 + 0x18))(param_1);
      }
    }
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x24))(PTR_DAT_00927a08,PTR_DAT_00927a08);
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0053685a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x1c))();
    return;
  }
  return;
}


