// Function: FUN_00803710
// Address: 00803710


void __fastcall FUN_00803710(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00947c20;
  for (uVar3 = 0;
      (iVar1 = param_1[0x11], iVar1 != 0 && (uVar3 < (uint)(param_1[0x12] - iVar1 >> 2)));
      uVar3 = uVar3 + 1) {
    puVar2 = *(undefined4 **)(iVar1 + uVar3 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[0x11] != 0) {
    FUN_0045bb60(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}


