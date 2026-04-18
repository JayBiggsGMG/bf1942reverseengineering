// Function: FUN_00692b50
// Address: 00692b50


uint __fastcall FUN_00692b50(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*param_1 < 1) {
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)(param_1[3] + param_1[2] * 0x18) = 0;
  *(undefined4 *)(param_1[3] + 8 + param_1[2] * 0x18) = 0;
  uVar1 = param_1[2] + 1U & param_1[6];
  param_1[2] = uVar1;
  *param_1 = *param_1 + -1;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


