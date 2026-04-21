/*
 * Program: Battlefield 1942
 * Function: FUN_0037bc8c
 * Entry: 0037bc8c
 * Naming: address-based
 */


void FUN_0037bc8c(int param_1,byte *param_2)

{
  if (((ulonglong)((longlong)param_1 * 0x9f5f << 0x20) >> 0x23 & 0x3ffc) !=
      ((ulonglong)
       ((longlong)(int)((uint)param_2[2] ^ ((uint)*param_2 << 5 ^ (uint)param_2[1]) << 5) * 0x9f5f
       << 0x20) >> 0x23 & 0x3ffc)) {
    ___msl_assertion_failed("DINDEX(dv,p) == DINDEX(df,p)","lzo_dict.h",s_DVAL_ASSERT_00925244,0xd3)
    ;
  }
  return;
}


