// Function: FUN_00551d70
// Address: 00551d70


undefined4 * __thiscall FUN_00551d70(undefined4 *param_1,int param_2)

{
  float10 fVar1;
  
  FUN_0053c810(param_2);
  param_1[0xb6] = &PTR_LAB_008f8ea0;
  *param_1 = &PTR_LAB_008f97b8;
  param_1[0x1b] = &PTR_LAB_008f97a4;
  param_1[0x47] = &PTR_LAB_008f9784;
  param_1[0xb6] = &PTR_LAB_008f9750;
  param_1[0xb7] = 1;
  param_1[0xb9] = *(undefined4 *)(param_2 + 0x558);
  *(undefined1 *)(param_1 + 0xba) = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xb8] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x8a) = 1;
  fVar1 = (float10)FUN_00581960();
  param_1[0xbe] = (float)fVar1;
  return param_1;
}


