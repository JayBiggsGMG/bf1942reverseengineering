// Function: FUN_00564f30
// Address: 00564f30


undefined4 * __fastcall FUN_00564f30(undefined4 *param_1)

{
  FUN_00556c30();
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0x9a] = 0;
  *(undefined1 *)((int)param_1 + 0x26f) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)((int)param_1 + 0x272) = 0;
  *param_1 = &PTR_LAB_008fb730;
  param_1[1] = &PTR_LAB_008fb71c;
  param_1[0x79] = &PTR_LAB_008fb6f8;
  param_1[0x98] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x9b) = 1;
  *(undefined1 *)((int)param_1 + 0x26d) = 1;
  *(undefined1 *)((int)param_1 + 0x26e) = 1;
  *(undefined1 *)((int)param_1 + 0x271) = 1;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  return param_1;
}


