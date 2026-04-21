/*
 * Program: Battlefield 1942
 * Function: FUN_0038e380
 * Entry: 0038e380
 * Naming: address-based
 */


undefined8 FUN_0038e380(int param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 0x24) < 2) {
    ___msl_assertion_failed("s->look >= 2","lzo_swd.ch",s_swd_search2_009257d8,0x223);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_search2_009257d8,0x224);
  }
  iVar4 = param_1 + *(int *)(param_1 + 0x44);
  puVar1 = (undefined1 *)(iVar4 + 0x5c);
  uVar2 = *(ushort *)(param_1 + (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x5d),*puVar1) * 2 + 0x1d058)
  ;
  if (uVar2 == 0xffff) {
    uVar3 = 0;
  }
  else {
    iVar4 = _memcmp(puVar1,(void *)(param_1 + (uint)uVar2 + 0x5c),2);
    if (iVar4 != 0) {
      ___msl_assertion_failed
                ("memcmp(&s->b[s->bp],&s->b[key],2) == 0","lzo_swd.ch",s_swd_search2_009257d8,0x22e)
      ;
    }
    if (*(uint *)(param_1 + 0x1c) < 2) {
      *(undefined4 *)(param_1 + 0x1c) = 2;
      *(uint *)(param_1 + 0x30) = (uint)uVar2;
    }
    uVar3 = 1;
  }
  return uVar3;
}


