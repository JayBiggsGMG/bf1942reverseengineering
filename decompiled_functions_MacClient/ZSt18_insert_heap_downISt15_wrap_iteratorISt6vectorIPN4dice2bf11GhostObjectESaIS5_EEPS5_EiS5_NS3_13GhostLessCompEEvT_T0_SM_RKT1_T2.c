/*
 * Program: Battlefield 1942
 * Function: __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf11GhostObjectESaIS5_EEPS5_EiS5_NS3_13GhostLessCompEEvT_T0_SM_RKT1_T2_
 * Entry: 0088d170
 * Naming: semantic
 */


void __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf11GhostObjectESaIS5_EEPS5_EiS5_NS3_13GhostLessCompEEvT_T0_SM_RKT1_T2_
               (int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *param_4;
  piVar4 = (int *)(param_1 + param_3 * 4);
  while( true ) {
    iVar2 = param_3 + 1;
    param_3 = iVar2 * 2;
    if (param_2 < param_3) break;
    piVar3 = (int *)(param_1 + iVar2 * 8);
    if ((param_3 == param_2) || (*(float *)(*piVar3 + 0x4c) < *(float *)(piVar3[-1] + 0x4c))) {
      param_3 = param_3 + -1;
      piVar3 = piVar3 + -1;
    }
    if (*(float *)(*piVar3 + 0x4c) <= *(float *)(iVar1 + 0x4c)) break;
    *piVar4 = *piVar3;
    piVar4 = piVar3;
  }
  *piVar4 = *param_4;
  return;
}


