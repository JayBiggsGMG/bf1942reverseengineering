// Function: FUN_00550cb0
// Address: 00550cb0


void __fastcall FUN_00550cb0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x4b];
  *param_1 = &PTR_LAB_008f9510;
  param_1[0x1b] = &PTR_LAB_008f94fc;
  param_1[0x47] = &PTR_LAB_008f94dc;
  if (iVar1 != 0) {
    FUN_00612200();
    (**(code **)(*DAT_009c9658 + 0x18))(iVar1);
  }
  iVar1 = param_1[0x49];
  if (iVar1 != 0) {
    FUN_00401fa0();
    FUN_0045bb60(iVar1);
  }
  if (param_1[0x4d] != 0) {
    FUN_0045bb60(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  FUN_00536f70();
  return;
}


