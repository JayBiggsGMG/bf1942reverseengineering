// Function: FUN_00683b20
// Address: 00683b20


void __fastcall FUN_00683b20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0091c008;
  param_1[1] = &PTR_LAB_0091bfd4;
  param_1[2] = &PTR_LAB_0091bfc4;
  param_1[3] = &PTR_LAB_0091bfac;
  local_4 = param_1;
  FUN_00680d00();
  local_4 = *(undefined4 **)param_1[0x46];
  if (local_4 != (int *)param_1[0x46]) {
    do {
      iVar1 = local_4[4];
      if (iVar1 != 0) {
        FUN_006979a0();
        FUN_0045bb60(iVar1);
      }
      FUN_00742f70();
    } while (local_4 != (undefined4 *)param_1[0x46]);
  }
  if ((int *)param_1[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a] + 4))();
  }
  FUN_00683280(&local_4,*(undefined4 *)param_1[0x46],(undefined4 *)param_1[0x46]);
  FUN_0045bb60(param_1[0x46]);
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  FUN_00655070();
  return;
}


