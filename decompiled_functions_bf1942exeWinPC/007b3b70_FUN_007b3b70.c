// Function: FUN_007b3b70
// Address: 007b3b70


undefined4 * __thiscall
FUN_007b3b70(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_007ce0f0(param_3,param_4);
  *param_1 = &PTR_LAB_0093bd60;
  param_1[0xb] = param_2;
  *(undefined1 *)(param_1 + 0xc) = 1;
  if ((((param_2 & 0xffff) != 0) &&
      (piVar1 = (int *)(*DAT_00a786f0 + -8 + (param_2 & 0xffff) * 8),
      *(short *)((int)piVar1 + 6) == (short)(param_2 >> 0x10))) &&
     (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
    param_1[8] = *puVar2;
    param_1[9] = puVar2[1];
    param_1[10] = puVar2[2];
  }
  *(undefined4 **)(param_1[6] + 4) = param_1;
  return param_1;
}


