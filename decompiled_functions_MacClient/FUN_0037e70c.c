/*
 * Program: Battlefield 1942
 * Function: FUN_0037e70c
 * Entry: 0037e70c
 * Naming: address-based
 */


void FUN_0037e70c(int param_1,byte *param_2)

{
  if (((ulonglong)((longlong)param_1 * 0x9f5f << 0x20) >> 0x22 & 0xfff8) !=
      ((ulonglong)
       ((longlong)(int)((uint)param_2[2] ^ ((uint)*param_2 << 5 ^ (uint)param_2[1]) << 5) * 0x9f5f
       << 0x20) >> 0x22 & 0xfff8)) {
    ___msl_assertion_failed("DINDEX(dv,p) == DINDEX(df,p)","lzo_dict.h",s_DVAL_ASSERT_0092528c,0xd3)
    ;
  }
  return;
}


