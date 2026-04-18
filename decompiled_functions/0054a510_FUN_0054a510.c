// Function: FUN_0054a510
// Address: 0054a510


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0054a510(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00563c80(param_2);
  param_1[0x47] = &PTR_LAB_008ea570;
  *param_1 = &PTR_LAB_008f8670;
  param_1[0x1b] = &PTR_LAB_008f8660;
  param_1[0x47] = &PTR_LAB_008f85b8;
  param_1[0x48] = 1;
  param_1[0x49] = iVar1;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x4e] = *(undefined4 *)(iVar1 + 0x250);
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x52] = iVar2;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  FUN_007bc620(&param_2,&param_2);
  FUN_007bc620(&param_2,&param_2);
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x5c] = iVar2;
  param_1[0x5d] = 0;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x5f] = iVar2;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6d] = 0xbf800000;
  param_1[0x6e] = 0xbf800000;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x70) = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0;
  if (_DAT_008c41ac < *(float *)(iVar1 + 0x358)) {
    param_1[0x6c] = 0x3f800000;
  }
  FUN_004a16b0(0x1000,0);
  FUN_004a16b0(0x4000,0);
  param_1[0x71] = *(undefined4 *)(iVar1 + 0x244);
  param_1[0x72] = *(undefined4 *)(iVar1 + 0x248);
  param_1[0x73] = *(undefined4 *)(iVar1 + 0x24c);
  return param_1;
}


