/*
 * Program: Battlefield 1942
 * Function: FUN_00373cdc
 * Entry: 00373cdc
 * Naming: address-based
 */


void FUN_00373cdc(int param_1,byte *param_2)

{
  if (((ulonglong)((longlong)param_1 * 0x9f5f << 0x20) >> 0x23 & 0x3ffc) !=
      ((ulonglong)
       ((longlong)(int)((uint)param_2[2] ^ ((uint)*param_2 << 5 ^ (uint)param_2[1]) << 5) * 0x9f5f
       << 0x20) >> 0x23 & 0x3ffc)) {
    ___msl_assertion_failed("DINDEX(dv,p) == DINDEX(df,p)","lzo_dict.h",s_DVAL_ASSERT_009250e8,0xd3)
    ;
  }
  return;
}


