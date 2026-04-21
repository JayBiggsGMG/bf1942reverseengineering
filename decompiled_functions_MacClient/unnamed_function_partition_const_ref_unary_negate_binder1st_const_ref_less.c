/*
 * Program: Battlefield 1942
 * Function: std::__partition_const_ref<unsigned_int*,std::unary_negate<std::__binder1st_const_ref<std::less<unsigned_int>>>>
 * Entry: 00848064
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__partition_const_ref<unsigned int*,
   std::unary_negate<std::__binder1st_const_ref<std::less<unsigned int> > > >(unsigned int*,
   unsigned int*, std::unary_negate<std::__binder1st_const_ref<std::less<unsigned int> > > const&)
    */

uint * std::
       __partition_const_ref<unsigned_int*,std::unary_negate<std::__binder1st_const_ref<std::less<unsigned_int>>>>
                 (uint *param_1,uint *param_2,unary_negate *param_3)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  puVar1 = *(uint **)(param_3 + 0xc);
  puVar5 = param_2 + -1;
  uVar2 = *puVar1;
  lVar3 = ((ulonglong)uVar2 | ~(ulonglong)*param_1) -
          (((ulonglong)uVar2 - (ulonglong)*param_1 << 0x20) >> 0x21) << 0x20;
  iVar4 = param_2[-1] << (int)LZCOUNT(param_2[-1] ^ uVar2);
  if ((lVar3 < 0) && (iVar4 < 0)) {
    puVar6 = param_1 + 1;
    while( true ) {
      while( true ) {
        uVar2 = *puVar1;
        if ((int)(*puVar6 << (int)LZCOUNT(*puVar6 ^ uVar2)) < 0) break;
        puVar6 = puVar6 + 1;
      }
      do {
        puVar5 = puVar5 + -1;
      } while (uVar2 < *puVar5);
      if (puVar5 <= puVar6) break;
      uVar2 = *puVar6;
      *puVar6 = *puVar5;
      puVar6 = puVar6 + 1;
      *puVar5 = uVar2;
    }
    return puVar6;
  }
  if (iVar4 < 0) {
    if (param_1 == param_2 + -1) {
      return param_1;
    }
    do {
      puVar5 = puVar5 + -1;
      if (param_1 == puVar5) break;
    } while (**(uint **)(param_3 + 0xc) < *puVar5);
    if (param_1 == puVar5) {
      return param_1;
    }
  }
  else if (lVar3 < 0) {
    do {
      param_1 = param_1 + 1;
      if (param_1 == param_2) break;
    } while (-1 < (int)(*param_1 << (int)LZCOUNT(*param_1 ^ **(uint **)(param_3 + 0xc))));
    if (param_1 == param_2) {
      return param_1;
    }
  }
  uVar2 = *param_1;
  puVar6 = param_1 + 1;
  puVar1 = *(uint **)(param_3 + 0xc);
  *param_1 = *puVar5;
  *puVar5 = uVar2;
  while( true ) {
    for (; -1 < (int)(*puVar6 << (int)LZCOUNT(*puVar6 ^ *puVar1)); puVar6 = puVar6 + 1) {
    }
    do {
      puVar5 = puVar5 + -1;
    } while (*puVar1 < *puVar5);
    if (puVar5 <= puVar6) break;
    uVar2 = *puVar6;
    *puVar6 = *puVar5;
    puVar6 = puVar6 + 1;
    *puVar5 = uVar2;
  }
  return puVar6;
}


