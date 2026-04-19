// Function: FUN_0067b860
// Address: 0067b860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067b860(int param_1,float *param_2)

{
  FUN_0064fa10();
  if (_DAT_008c41ac <= *param_2) {
    if (_DAT_008c41ac <= param_2[1]) {
      *(float *)(param_1 + 0x20) = -param_2[1];
      *(float *)(param_1 + 0x24) = *param_2;
      *(float *)(param_1 + 0x18) = *param_2;
      *(float *)(param_1 + 0x1c) = param_2[1];
      return;
    }
    if ((_DAT_008c41ac <= *param_2) && (param_2[1] < _DAT_008c41ac)) {
      *(float *)(param_1 + 0x20) = param_2[1];
      *(float *)(param_1 + 0x24) = *param_2;
      *(float *)(param_1 + 0x18) = *param_2;
      *(float *)(param_1 + 0x1c) = param_2[1];
      return;
    }
  }
  if ((_DAT_008c41ac <= *param_2) || (_DAT_008c41ac <= param_2[1])) {
    *(float *)(param_1 + 0x20) = -param_2[1];
  }
  else {
    *(float *)(param_1 + 0x20) = param_2[1];
  }
  *(float *)(param_1 + 0x24) = -*param_2;
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = param_2[1];
  return;
}


