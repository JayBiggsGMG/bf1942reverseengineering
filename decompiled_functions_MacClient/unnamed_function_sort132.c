/*
 * Program: Battlefield 1942
 * Function: std::__sort132<unsigned_int*>
 * Entry: 00847e48
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__sort132<unsigned int*>(unsigned int*, unsigned int*, unsigned int*) */

void std::__sort132<unsigned_int*>(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar1 = *param_1;
  uVar6 = (ulonglong)uVar1;
  uVar7 = (ulonglong)*param_3;
  uVar2 = *param_2;
  uVar5 = (ulonglong)uVar2;
  lVar4 = (uVar7 | ~uVar6) - ((uVar7 - uVar6 << 0x20) >> 0x21) << 0x20;
  lVar3 = (uVar5 | ~uVar7) - ((uVar5 - uVar7 << 0x20) >> 0x21) << 0x20;
  if ((lVar4 < 0) && (lVar3 < 0)) {
    return;
  }
  if ((-1 < lVar4) && (-1 < lVar3)) {
    *param_1 = uVar2;
    *param_2 = uVar1;
    return;
  }
  if (uVar5 < uVar6) {
    *param_1 = uVar2;
    *param_2 = uVar1;
  }
  if (lVar4 < 0) {
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    return;
  }
  uVar1 = *param_1;
  *param_1 = *param_3;
  *param_3 = uVar1;
  return;
}


