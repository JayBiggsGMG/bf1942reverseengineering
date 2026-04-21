// Function: FUN_00803cc0
// Address: 00803cc0


void __fastcall FUN_00803cc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00947c84;
  for (uVar3 = 0; (iVar1 = param_1[6], iVar1 != 0 && (uVar3 < (uint)(param_1[7] - iVar1 >> 2)));
      uVar3 = uVar3 + 1) {
    puVar2 = *(undefined4 **)(iVar1 + uVar3 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[6] != 0) {
    FUN_0045bb60(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_1[2] != 0) {
    FUN_0045bb60(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_00947c64;
  return;
}


