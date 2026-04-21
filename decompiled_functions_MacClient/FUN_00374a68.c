/*
 * Program: Battlefield 1942
 * Function: FUN_00374a68
 * Entry: 00374a68
 * Naming: address-based
 */


void FUN_00374a68(int param_1,byte *param_2)

{
  if (((ulonglong)((longlong)param_1 * 0x9f5f << 0x20) >> 0x22 & 0xfff8) !=
      ((ulonglong)
       ((longlong)(int)((uint)param_2[2] ^ ((uint)*param_2 << 5 ^ (uint)param_2[1]) << 5) * 0x9f5f
       << 0x20) >> 0x22 & 0xfff8)) {
    ___msl_assertion_failed("DINDEX(dv,p) == DINDEX(df,p)","lzo_dict.h",s_DVAL_ASSERT_00925100,0xd3)
    ;
  }
  return;
}


