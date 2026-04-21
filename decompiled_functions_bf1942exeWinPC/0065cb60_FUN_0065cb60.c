// Function: FUN_0065cb60
// Address: 0065cb60


void __fastcall FUN_0065cb60(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_LAB_0091908c;
  param_1[1] = &PTR_LAB_0091907c;
  param_1[2] = &PTR_LAB_00919060;
  if (iVar1 != 0) {
    FUN_0065c880();
    FUN_0045bb60(iVar1);
  }
  if (param_1[0x20] != 0) {
    FUN_0071d480(param_1 + 0x1f,param_1);
    FUN_0045bb60(param_1[0x20]);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  thunk_FUN_006078f0();
  return;
}


