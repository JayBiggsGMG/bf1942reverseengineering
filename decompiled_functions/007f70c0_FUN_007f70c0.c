// Function: FUN_007f70c0
// Address: 007f70c0


undefined4 * __thiscall FUN_007f70c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_00946f98;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 3) == '\0') {
      puVar1[1] = param_1[1];
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  *param_1 = &PTR_LAB_009144b4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


