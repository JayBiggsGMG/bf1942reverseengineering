/*
 * Program: Battlefield 1942
 * Function: _memcpy
 * Entry: 007956c0
 * Naming: semantic
 */


void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  
  if (param_3 < 0x20) {
    puVar2 = (undefined1 *)((int)param_2 + -1);
    puVar1 = (undefined1 *)((int)param_1 + -1);
    lVar3 = (longlong)(int)param_3 + 1;
    while (lVar3 = lVar3 + -1, lVar3 != 0) {
      puVar2 = puVar2 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar2;
    }
  }
  else if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    ___copy_longs_aligned();
  }
  else {
    ___copy_longs_unaligned();
  }
  return param_1;
}


