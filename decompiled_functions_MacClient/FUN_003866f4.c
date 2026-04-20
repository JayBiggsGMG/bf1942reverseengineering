/*
 * Program: Battlefield 1942
 * Function: FUN_003866f4
 * Entry: 003866f4
 * Naming: address-based
 */


undefined8
FUN_003866f4(int param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,uint param_5)

{
  if ((param_4 & 0xffffffff) == 0) {
    if (param_5 < 3) {
      ___msl_assertion_failed("m_len >= 3","lzo1x_9x.c",s_code_run_00925534,0x14a);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    if (param_5 < 2) {
      ___msl_assertion_failed("m_len >= 2","lzo1x_9x.c",s_code_run_00925534,0x143);
    }
    param_2 = FUN_0038656c(param_1,param_2,param_3,param_4);
    *(uint *)(param_1 + 0x50) = param_5;
    *(int *)(param_1 + 0x4c) = (int)param_4;
  }
  return param_2;
}


