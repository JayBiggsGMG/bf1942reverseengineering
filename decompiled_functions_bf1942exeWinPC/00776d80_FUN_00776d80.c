// Function: FUN_00776d80
// Address: 00776d80


undefined4 * __thiscall
FUN_00776d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  FUN_007263d0(&param_5);
  FUN_00762cd0(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_00937c40;
  param_1[0x13] = param_4;
  if (param_6 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_6;
  }
  FUN_0078ffe0(&param_9,uVar1,param_6);
  FUN_0045bb60(param_6);
  return param_1;
}


