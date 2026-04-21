/*
 * Program: Battlefield 1942
 * Function: __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_ENS5_22BotSensingPriorityPredEEvT_SN_T0_
 * Entry: 008e7cfc
 * Naming: semantic
 */


void __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_ENS5_22BotSensingPriorityPredEEvT_SN_T0_
               (undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uStack00000020;
  undefined4 local_10 [4];
  
  uVar2 = param_2 - (int)param_1;
  lVar4 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
  iVar5 = (int)lVar4;
  if (1 < iVar5) {
    puVar3 = (undefined4 *)(param_2 + -4);
    if (iVar5 == 2) {
      uVar1 = *param_1;
      *param_1 = *puVar3;
      *puVar3 = uVar1;
    }
    else {
      local_10[0] = *puVar3;
      *puVar3 = *param_1;
      uStack00000020 = param_3;
      __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_EiS7_NS5_22BotSensingPriorityPredEEvT_T0_SO_RKT1_T2_
                (param_1,lVar4 + -1,0,local_10,param_3);
    }
  }
  return;
}


