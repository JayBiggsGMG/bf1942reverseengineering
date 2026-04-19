// Function: FUN_00742100
// Address: 00742100


undefined4 * __thiscall FUN_00742100(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  if (DAT_00a89e18 == (undefined4 *)0x0) {
    FUN_0045baf0(0x40);
    puVar1 = (undefined4 *)FUN_00727470();
    DAT_00a89e18 = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0x3f800000;
    puVar1[4] = 0;
    puVar1[5] = 0x3f800000;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0x3f800000;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0x3f800000;
  }
  return param_1;
}


