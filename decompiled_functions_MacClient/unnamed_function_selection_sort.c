/*
 * Program: Battlefield 1942
 * Function: std::__selection_sort<unsigned_int*>
 * Entry: 00848208
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__selection_sort<unsigned int*>(unsigned int*, unsigned int*) */

void std::__selection_sort<unsigned_int*>(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  if (param_1 == param_2) {
    return;
  }
  uVar4 = ((ulonglong)(uint)((int)param_2 + (-1 - (int)param_1)) << 0x20) >> 0x22;
  if (param_1 < param_2 + -1) {
    do {
      puVar2 = param_1;
      puVar3 = param_1;
      if (param_1 != param_2) {
        while (puVar3 = puVar3 + 1, puVar3 != param_2) {
          if (*puVar3 < *puVar2) {
            puVar2 = puVar3;
          }
        }
      }
      if (puVar2 != param_1) {
        uVar1 = *puVar2;
        *puVar2 = *param_1;
        *param_1 = uVar1;
      }
      param_1 = param_1 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    return;
  }
  return;
}


