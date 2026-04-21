/*
 * Program: Battlefield 1942
 * Function: FUN_00385804
 * Entry: 00385804
 * Naming: address-based
 */


undefined8 FUN_00385804(int param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 0x24) < 2) {
    ___msl_assertion_failed("s->look >= 2","lzo_swd.ch",s_swd_search2_009254e8,0x223);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_search2_009254e8,0x224);
  }
  iVar4 = param_1 + *(int *)(param_1 + 0x154);
  puVar1 = (undefined1 *)(iVar4 + 0x16c);
  uVar2 = *(ushort *)
           (param_1 + (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x16d),*puVar1) * 2 + 0x4f168);
  if (uVar2 == 0xffff) {
    uVar3 = 0;
  }
  else {
    iVar4 = _memcmp(puVar1,(void *)(param_1 + (uint)uVar2 + 0x16c),2);
    if (iVar4 != 0) {
      ___msl_assertion_failed
                ("memcmp(&s->b[s->bp],&s->b[key],2) == 0","lzo_swd.ch",s_swd_search2_009254e8,0x22e)
      ;
    }
    if (*(int *)(param_1 + 0xc4) == 0) {
      *(uint *)(param_1 + 0xc4) = uVar2 + 1;
    }
    if (*(uint *)(param_1 + 0x1c) < 2) {
      *(undefined4 *)(param_1 + 0x1c) = 2;
      *(uint *)(param_1 + 0xb8) = (uint)uVar2;
    }
    uVar3 = 1;
  }
  return uVar3;
}


