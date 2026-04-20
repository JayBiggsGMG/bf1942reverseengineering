/*
 * Program: Battlefield 1942
 * Function: FUN_003869ec
 * Entry: 003869ec
 * Naming: address-based
 */


void FUN_003869ec(int param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  if ((param_2 & 0xffffffff) < 2) {
    ___msl_assertion_failed("m_len >= 2","lzo1x_9x.c",s_assert_match_0092554c,0x1ae);
  }
  if (((ulonglong)*(uint *)(iVar1 + 0x18) - (ulonglong)*(uint *)(iVar1 + 0x20) & 0xffffffff) <
      (param_3 & 0xffffffff)) {
    if (*(int *)(param_1 + 0x144) == 0) {
      ___msl_assertion_failed("swd->dict != NULL","lzo1x_9x.c",s_assert_match_0092554c,0x1b6);
    }
    param_3 = param_3 - ((ulonglong)*(uint *)(iVar1 + 0x18) - (ulonglong)*(uint *)(iVar1 + 0x20));
    if ((ulonglong)*(uint *)(param_1 + 0x14c) < (param_3 & 0xffffffff)) {
      ___msl_assertion_failed("d_off <= swd->dict_len","lzo1x_9x.c",s_assert_match_0092554c,0x1b8);
    }
    if ((param_3 & 0xffffffff) < (param_2 & 0xffffffff)) {
      iVar2 = _lzo_memcmp(*(undefined4 *)(iVar1 + 0x18),*(uint *)(param_1 + 0x148) - param_3,param_3
                         );
      if (iVar2 != 0) {
        ___msl_assertion_failed
                  ("lzo_memcmp(c->bp, swd->dict_end - d_off, d_off) == 0","lzo1x_9x.c",
                   s_assert_match_0092554c,0x1bb);
      }
      if ((ulonglong)*(uint *)(iVar1 + 0x1c) <=
          ((*(uint *)(iVar1 + 0x20) + param_2) - param_3 & 0xffffffff)) {
        ___msl_assertion_failed
                  ("c->in + m_len - d_off < c->ip","lzo1x_9x.c",s_assert_match_0092554c,0x1bc);
      }
      iVar1 = _lzo_memcmp(*(uint *)(iVar1 + 0x18) + param_3,*(undefined4 *)(iVar1 + 0x20),
                          param_2 - param_3);
      if (iVar1 != 0) {
        ___msl_assertion_failed
                  ("lzo_memcmp(c->bp + d_off, c->in, m_len - d_off) == 0","lzo1x_9x.c",
                   s_assert_match_0092554c,0x1bd);
      }
    }
    else {
      iVar1 = _lzo_memcmp(*(undefined4 *)(iVar1 + 0x18),*(uint *)(param_1 + 0x148) - param_3,param_2
                         );
      if (iVar1 != 0) {
        ___msl_assertion_failed
                  ("lzo_memcmp(c->bp, swd->dict_end - d_off, m_len) == 0","lzo1x_9x.c",
                   s_assert_match_0092554c,0x1c1);
      }
    }
  }
  else {
    if ((ulonglong)*(uint *)(iVar1 + 0x1c) <=
        ((*(uint *)(iVar1 + 0x18) - param_3) + param_2 & 0xffffffff)) {
      ___msl_assertion_failed
                ("c->bp - m_off + m_len < c->ip","lzo1x_9x.c",s_assert_match_0092554c,0x1b1);
    }
    iVar1 = _lzo_memcmp((ulonglong)*(uint *)(iVar1 + 0x18),*(uint *)(iVar1 + 0x18) - param_3,param_2
                       );
    if (iVar1 != 0) {
      ___msl_assertion_failed
                ("lzo_memcmp(c->bp, c->bp - m_off, m_len) == 0","lzo1x_9x.c",s_assert_match_0092554c
                 ,0x1b2);
    }
  }
  return;
}


