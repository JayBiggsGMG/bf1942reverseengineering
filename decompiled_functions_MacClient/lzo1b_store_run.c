/*
 * Program: Battlefield 1942
 * Function: __lzo1b_store_run
 * Entry: 00377244
 * Naming: semantic
 */


longlong __lzo1b_store_run(longlong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  if ((param_3 & 0xffffffff) == 0) {
    ___msl_assertion_failed("r_len > 0","lzo1b_r.ch",s__lzo1b_store_run_009251c4,0x30);
  }
  if (0x1ff < (param_3 & 0xffffffff)) {
    lVar2 = 6;
    for (; 0x7fff < (param_3 & 0xffffffff); param_3 = param_3 - 0x8000) {
      puVar3 = (undefined1 *)param_1;
      *puVar3 = 0;
      puVar3[1] = 0xff;
      _memcpy(puVar3 + 2,(void *)param_2,0x8000);
      param_2 = param_2 + 0x8000;
      param_1 = param_1 + 0x8002;
    }
    uVar1 = 0x4000;
    do {
      if (uVar1 <= (param_3 & 0xffffffff)) {
        *(undefined1 *)param_1 = 0;
        ((undefined1 *)param_1)[1] = (char)lVar2 + -8;
        param_3 = param_3 - uVar1;
        _memcpy((void *)(param_1 + 2),(void *)param_2,(size_t)uVar1);
        param_1 = param_1 + 2 + uVar1;
        param_2 = param_2 + uVar1;
      }
      lVar2 = lVar2 + -1;
      uVar1 = (uVar1 << 0x20) >> 0x21;
    } while (lVar2 != 0);
  }
  if (0x1ff < (param_3 & 0xffffffff)) {
    ___msl_assertion_failed("r_len < 512","lzo1b_r.ch",s__lzo1b_store_run_009251c4,0x4b);
  }
  for (; pcVar4 = (char *)param_1, 0x117 < (param_3 & 0xffffffff); param_3 = param_3 - 0x118) {
    *pcVar4 = '\0';
    pcVar4[1] = -8;
    _memcpy(pcVar4 + 2,(void *)param_2,0x118);
    param_1 = param_1 + 0x11a;
    param_2 = param_2 + 0x118;
  }
  if ((param_3 & 0xffffffff) < 0x20) {
    if ((param_3 & 0xffffffff) != 0) {
      *pcVar4 = (char)param_3;
      param_1 = param_1 + 1;
      do {
        puVar3 = (undefined1 *)param_2;
        param_3 = param_3 - 1;
        param_2 = param_2 + 1;
        *(undefined1 *)param_1 = *puVar3;
        param_1 = param_1 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    *pcVar4 = '\0';
    pcVar4[1] = (char)param_3 + -0x20;
    param_1 = param_1 + 2;
    do {
      puVar3 = (undefined1 *)param_2;
      param_3 = param_3 - 1;
      param_2 = param_2 + 1;
      *(undefined1 *)param_1 = *puVar3;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
  return param_1;
}


