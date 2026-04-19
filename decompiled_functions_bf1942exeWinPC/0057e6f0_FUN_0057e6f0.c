// Function: FUN_0057e6f0
// Address: 0057e6f0


undefined4 * __thiscall FUN_0057e6f0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  FUN_0057cf40(param_2);
  *param_1 = &PTR_LAB_008fe4a0;
  param_1[0x1b] = &PTR_LAB_008fe490;
  *(undefined1 *)(param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  param_1[0x58] = 0;
  uVar1 = (**(code **)(*(int *)(param_2 + 0x260) + 0x10))();
  if ((uVar1 & 0x10) != 0) {
    FUN_0057cf10(4,0);
    if (param_1[0x18] != 0) {
      FUN_00401fa0();
    }
    if (*(char *)((int)param_1 + 0x15d) == '\0') {
      *(undefined1 *)(param_1 + 0x57) = 1;
      return param_1;
    }
  }
  return param_1;
}


