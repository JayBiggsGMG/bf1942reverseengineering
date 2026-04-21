// Function: FUN_00554150
// Address: 00554150


undefined4 * __fastcall FUN_00554150(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00567100();
  *param_1 = &PTR_LAB_008fa328;
  param_1[1] = &PTR_LAB_008fa318;
  param_1[0x79] = &PTR_LAB_008fa2f4;
  *(undefined1 *)(param_1 + 0x80) = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  return param_1;
}


