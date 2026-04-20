/*
 * Program: Battlefield 1942
 * Function: std::__partition_const_ref<unsigned_int*,std::__binder2nd_const_ref<std::less<unsigned_int>>>
 * Entry: 00847ee4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__partition_const_ref<unsigned int*,
   std::__binder2nd_const_ref<std::less<unsigned int> > >(unsigned int*, unsigned int*,
   std::__binder2nd_const_ref<std::less<unsigned int> > const&) */

uint * std::__partition_const_ref<unsigned_int*,std::__binder2nd_const_ref<std::less<unsigned_int>>>
                 (uint *param_1,uint *param_2,__binder2nd_const_ref *param_3)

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
  puVar1 = *(uint **)(param_3 + 4);
  puVar6 = param_2 + -1;
  uVar2 = *puVar1;
  iVar4 = uVar2 << (int)LZCOUNT(uVar2 ^ *param_1);
  lVar3 = ((ulonglong)*puVar6 | ~(ulonglong)uVar2) -
          (((ulonglong)*puVar6 - (ulonglong)uVar2 << 0x20) >> 0x21) << 0x20;
  if ((iVar4 < 0) && (lVar3 < 0)) {
    puVar5 = param_1 + 1;
    while( true ) {
      while( true ) {
        uVar2 = *puVar1;
        if (uVar2 <= *puVar5) break;
        puVar5 = puVar5 + 1;
      }
      do {
        puVar6 = puVar6 + -1;
      } while (uVar2 <= *puVar6);
      if (puVar6 <= puVar5) break;
      uVar2 = *puVar5;
      *puVar5 = *puVar6;
      puVar5 = puVar5 + 1;
      *puVar6 = uVar2;
    }
    return puVar5;
  }
  if (lVar3 < 0) {
    if (param_1 == param_2 + -1) {
      return param_1;
    }
    do {
      puVar6 = puVar6 + -1;
      if (param_1 == puVar6) break;
    } while (**(uint **)(param_3 + 4) <= *puVar6);
    if (param_1 == puVar6) {
      return param_1;
    }
  }
  else if (iVar4 < 0) {
    do {
      param_1 = param_1 + 1;
      if (param_1 == param_2) break;
    } while (*param_1 < **(uint **)(param_3 + 4));
    if (param_1 == param_2) {
      return param_1;
    }
  }
  uVar2 = *param_1;
  puVar5 = param_1 + 1;
  puVar1 = *(uint **)(param_3 + 4);
  *param_1 = *puVar6;
  *puVar6 = uVar2;
  while( true ) {
    for (; *puVar5 < *puVar1; puVar5 = puVar5 + 1) {
    }
    do {
      puVar6 = puVar6 + -1;
    } while (*puVar1 <= *puVar6);
    if (puVar6 <= puVar5) break;
    uVar2 = *puVar5;
    *puVar5 = *puVar6;
    puVar5 = puVar5 + 1;
    *puVar6 = uVar2;
  }
  return puVar5;
}


