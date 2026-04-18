// Function: FUN_005450e0
// Address: 005450e0


undefined4 * __thiscall FUN_005450e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  FUN_005508f0(param_2);
  *param_1 = &PTR_LAB_008f7b38;
  param_1[0x1b] = &PTR_LAB_008f7b24;
  param_1[0x47] = &PTR_LAB_008f7b04;
  param_1[0x60] = param_2;
  param_1[0x61] = *(undefined4 *)(param_2 + 0x2fc);
  param_1[0x62] = *(undefined4 *)(param_2 + 0x2f8);
  param_1[99] = 0;
  param_1[100] = *(undefined4 *)(param_2 + 0x2cc);
  *(undefined1 *)(param_1 + 0x65) = 0;
  param_1[0x66] = 1;
  iVar1 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (iVar1 != 0) {
    FUN_004a16b0(0x1000,0);
    FUN_004a16b0(0x4000,2);
    FUN_004a16b0(0,2);
    return param_1;
  }
  if (*(char *)(param_1[0x60] + 0x304) == '\0') {
    param_1[100] = 0xffffffff;
  }
  FUN_004a16b0(0,2);
  return param_1;
}


