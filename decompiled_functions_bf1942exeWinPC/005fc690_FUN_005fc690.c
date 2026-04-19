// Function: FUN_005fc690
// Address: 005fc690


undefined4 * __thiscall FUN_005fc690(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)((int)param_2 + 0x31);
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  puVar1 = (undefined4 *)param_2[0xf];
  param_1[0xf] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return param_1;
}


