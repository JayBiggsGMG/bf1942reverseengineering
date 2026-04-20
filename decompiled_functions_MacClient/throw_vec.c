/*
 * Program: Battlefield 1942
 * Function: __throw_vec
 * Entry: 007a1820
 * Naming: semantic
 */


/* __throw_vec(char*, void*, void*) */

void __throw_vec(char *param_1,void *param_2,void *param_3)

{
  uint in_USPGR0;
  char *pcStack00000018;
  void *pvStack0000001c;
  void *pvStack00000020;
  
  pcStack00000018 = param_1;
  pvStack0000001c = param_2;
  pvStack00000020 = param_3;
                    /* WARNING: Could not recover jumptable at 0x007a188c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)(LZCOUNT(in_USPGR0 & 0xfff) << 3) + 0x7a17f0))();
  return;
}


