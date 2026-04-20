/*
 * Program: Battlefield 1942
 * Function: __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_EiS7_NS5_22BotSensingPriorityPredEEvT_T0_SO_RKT1_T2_
 * Entry: 008e7f60
 * Naming: semantic
 */


void __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_EiS7_NS5_22BotSensingPriorityPredEEvT_T0_SO_RKT1_T2_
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
    if ((param_3 == param_2) || (*(uint *)(*piVar3 + 0x10) < *(uint *)(piVar3[-1] + 0x10))) {
      param_3 = param_3 + -1;
      piVar3 = piVar3 + -1;
    }
    if (*(uint *)(*piVar3 + 0x10) <= *(uint *)(iVar1 + 0x10)) break;
    *piVar4 = *piVar3;
    piVar4 = piVar3;
  }
  *piVar4 = *param_4;
  return;
}


