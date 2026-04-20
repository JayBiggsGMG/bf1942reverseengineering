/*
 * Program: Battlefield 1942
 * Function: FUN_0036a90c
 * Entry: 0036a90c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0036aa54) */

char * FUN_0036a90c(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  
  if (param_3 == 0) {
    ___msl_assertion_failed("r_len > 0","lzo1.c",s_store_run_00924fd8,0x121);
  }
  if (0x1ff < param_3) {
    lVar3 = 7;
    do {
      for (; sVar2 = 0x100 << ((uint)lVar3 & 0x3f), sVar2 <= param_3; param_3 = param_3 - sVar2) {
        *param_1 = '\0';
        param_1[1] = (char)lVar3 + -8;
        _memcpy(param_1 + 2,param_2,sVar2);
        param_1 = param_1 + 2 + sVar2;
        param_2 = param_2 + sVar2;
      }
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  for (; 0x117 < param_3; param_3 = param_3 - 0x118) {
    *param_1 = '\0';
    param_1[1] = -8;
    _memcpy(param_1 + 2,param_2,0x118);
    param_1 = param_1 + 0x11a;
    param_2 = param_2 + 0x118;
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *param_1 = (char)param_3;
      param_1 = param_1 + 1;
      do {
        cVar1 = *param_2;
        param_3 = param_3 - 1;
        param_2 = param_2 + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    *param_1 = '\0';
    param_1[1] = (char)param_3 + -0x20;
    param_1 = param_1 + 2;
    do {
      cVar1 = *param_2;
      param_3 = param_3 - 1;
      param_2 = param_2 + 1;
      *param_1 = cVar1;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
  return param_1;
}


