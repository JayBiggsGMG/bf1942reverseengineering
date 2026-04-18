// Function: FUN_007f6ed0
// Address: 007f6ed0


void __fastcall FUN_007f6ed0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_00946f98;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 3) != '\0') {
      (**(code **)*puVar1)(1);
      *param_1 = &PTR_LAB_009144b4;
      return;
    }
    puVar1[1] = param_1[1];
  }
  *param_1 = &PTR_LAB_009144b4;
  return;
}


