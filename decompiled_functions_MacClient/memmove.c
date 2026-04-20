/*
 * Program: Battlefield 1942
 * Function: _memmove
 * Entry: 00795734
 * Naming: semantic
 */


void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_1 << (int)LZCOUNT((uint)param_1 ^ (uint)param_2);
  if (param_3 < 0x20) {
    if (iVar3 < 0) {
      puVar2 = (undefined1 *)((int)param_2 + param_3);
      puVar1 = (undefined1 *)((int)param_1 + param_3);
      iVar3 = param_3 + 1;
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        puVar2 = puVar2 + -1;
        puVar1 = puVar1 + -1;
        *puVar1 = *puVar2;
      }
    }
    else {
      puVar2 = (undefined1 *)((int)param_2 + -1);
      puVar1 = (undefined1 *)((int)param_1 + -1);
      iVar3 = param_3 + 1;
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
      }
    }
  }
  else if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    if (iVar3 < 0) {
      ___copy_longs_rev_aligned();
    }
    else {
      ___copy_longs_aligned();
    }
  }
  else if (iVar3 < 0) {
    ___copy_longs_rev_unaligned();
  }
  else {
    ___copy_longs_unaligned();
  }
  return param_1;
}


