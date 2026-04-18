// Function: FUN_007ad2e0
// Address: 007ad2e0


undefined4 * __fastcall FUN_007ad2e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_4;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093a660;
  local_4 = param_1;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[3] = iVar2;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_0093adb8;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0078ffe0(&local_4,0,0);
    return param_1;
  }
  FUN_0078ffe0(&local_4,*puVar1,puVar1);
  return param_1;
}


