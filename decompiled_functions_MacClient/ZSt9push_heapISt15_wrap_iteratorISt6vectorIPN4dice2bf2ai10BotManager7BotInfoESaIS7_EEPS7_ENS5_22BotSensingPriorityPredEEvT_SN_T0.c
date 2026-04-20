/*
 * Program: Battlefield 1942
 * Function: __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_ENS5_22BotSensingPriorityPredEEvT_SN_T0_
 * Entry: 008e7a5c
 * Naming: semantic
 */


void __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai10BotManager7BotInfoESaIS7_EEPS7_ENS5_22BotSensingPriorityPredEEvT_SN_T0_
               (int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  uVar4 = param_2 - (int)param_1;
  iVar5 = ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
  if (iVar5 < 2) {
    return;
  }
  iVar3 = (iVar5 + -2) / 2;
  iVar1 = param_1[iVar3];
  iVar2 = param_1[iVar5 + -1];
  piVar6 = param_1 + iVar5 + -1;
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar1 + 0x10)) {
    return;
  }
  do {
    piVar7 = param_1 + iVar3;
    *piVar6 = iVar1;
    if (piVar7 == param_1) break;
    iVar3 = (iVar3 + -1) / 2;
    iVar1 = param_1[iVar3];
    piVar6 = piVar7;
  } while (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar2 + 0x10));
  *piVar7 = iVar2;
  return;
}


