/*
 * Program: Battlefield 1942
 * Function: __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf11GhostObjectESaIS5_EEPS5_ENS3_13GhostLessCompEEvT_SL_T0_
 * Entry: 0088cbfc
 * Naming: semantic
 */


void __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf11GhostObjectESaIS5_EEPS5_ENS3_13GhostLessCompEEvT_SL_T0_
               (int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  uVar4 = param_2 - (int)param_1;
  iVar6 = ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
  if (iVar6 < 2) {
    return;
  }
  iVar3 = (iVar6 + -2) / 2;
  iVar1 = param_1[iVar3];
  iVar2 = param_1[iVar6 + -1];
  piVar5 = param_1 + iVar6 + -1;
  if (*(float *)(iVar2 + 0x4c) <= *(float *)(iVar1 + 0x4c)) {
    return;
  }
  do {
    piVar7 = param_1 + iVar3;
    *piVar5 = iVar1;
    if (piVar7 == param_1) break;
    iVar3 = (iVar3 + -1) / 2;
    iVar1 = param_1[iVar3];
    piVar5 = piVar7;
  } while (*(float *)(iVar1 + 0x4c) < *(float *)(iVar2 + 0x4c));
  *piVar7 = iVar2;
  return;
}


