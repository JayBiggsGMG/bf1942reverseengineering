// Function: FUN_00554c40
// Address: 00554c40


undefined4 * __thiscall FUN_00554c40(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  FUN_005540c0(param_2);
  *param_1 = &PTR_LAB_008fa3f0;
  param_1[0x1b] = &PTR_LAB_008fa3dc;
  iVar1 = *(int *)(param_2 + 0x230);
  param_1[0x4c] = 0xbf800000;
  *(undefined1 *)((int)param_1 + 0x13d) = 1;
  param_1[0x48] = (iVar1 != 0x37) + 3;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  return param_1;
}


