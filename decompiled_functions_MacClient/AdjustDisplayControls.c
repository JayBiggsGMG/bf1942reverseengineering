/*
 * Program: Battlefield 1942
 * Function: AdjustDisplayControls
 * Entry: 0000d2fc
 * Naming: semantic
 */


/* AdjustDisplayControls(PrefInfo*) */

void AdjustDisplayControls(PrefInfo *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  
  lVar1 = (longlong)(int)param_1;
  if (*(int *)param_1 == 1) {
    BuildResolutionPopupButton
              (*(OpaqueControlRef **)(param_1 + 0x28),*(ulong *)(param_1 + 4),
               *(_func___bool8_ulong_int_int_int_long **)(param_1 + 0x38));
    if (param_1[0x3c] != (PrefInfo)0x0) {
      _EnableControl(*(undefined4 *)(param_1 + 0x30));
    }
  }
  else {
    BuildResolutionPopupButton
              (*(OpaqueControlRef **)(param_1 + 0x28),0xffffffff,
               *(_func___bool8_ulong_int_int_int_long **)(param_1 + 0x38));
    _DisableControl(*(undefined4 *)(param_1 + 0x30));
    uVar2 = _CGMainDisplayID();
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  FUN_0000d158(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 4),
               (ulonglong)(LZCOUNT(1 - *(int *)param_1) << 0x20) >> 0x25,lVar1 + 8,lVar1 + 0xc,
               lVar1 + 0x10);
  FUN_0000cc8c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),lVar1 + 0x40,*(undefined4 *)(param_1 + 0x38));
  BuildRefreshPopupButton(*(OpaqueControlRef **)(param_1 + 0x2c),(list *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    iVar3 = FindRefreshPopupMenuItem((list *)(param_1 + 0x40),*(long *)(param_1 + 0x14));
    *(int *)(param_1 + 0x4c) = iVar3;
    if (iVar3 == 1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  _SetControlValue(*(undefined4 *)(param_1 + 0x2c),(short)*(undefined4 *)(param_1 + 0x4c));
  if ((*(int *)param_1 == 1) && (*(int *)(param_1 + 0x40) != 0)) {
    _EnableControl(*(undefined4 *)(param_1 + 0x2c));
  }
  else {
    _DisableControl(*(undefined4 *)(param_1 + 0x2c));
  }
  return;
}


