// Function: FUN_0050d0c0
// Address: 0050d0c0


undefined4 * __thiscall FUN_0050d0c0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00563c80(param_2);
  param_1[0x47] = &PTR_LAB_008ebe18;
  param_1[0x48] = &PTR_LAB_008ebe68;
  param_1[0x49] = &PTR_LAB_008ea570;
  *param_1 = &PTR_LAB_008ebfc8;
  param_1[0x1b] = &PTR_LAB_008ebfb8;
  param_1[0x47] = &PTR_LAB_008ebf68;
  param_1[0x48] = &PTR_LAB_008ebf50;
  param_1[0x49] = &PTR_LAB_008ebea8;
  param_1[0x4a] = 1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x52] = iVar1;
  param_1[0x53] = 0;
  FUN_007bc620(&param_2,&param_2);
  *(undefined1 *)(param_1 + 0x57) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0xffffffff;
  param_1[0x73] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x74) = 1;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x5c] = 3;
  FUN_004a16b0(0x808,0);
  FUN_004a16b0(0x1000,0);
  return param_1;
}


