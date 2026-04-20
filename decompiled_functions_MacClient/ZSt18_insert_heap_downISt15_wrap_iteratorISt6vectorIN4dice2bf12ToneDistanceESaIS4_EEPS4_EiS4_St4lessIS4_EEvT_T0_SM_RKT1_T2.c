/*
 * Program: Battlefield 1942
 * Function: __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_EiS4_St4lessIS4_EEvT_T0_SM_RKT1_T2_
 * Entry: 00888cd0
 * Naming: semantic
 */


void __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_EiS4_St4lessIS4_EEvT_T0_SM_RKT1_T2_
               (int param_1,int param_2,int param_3,ToneDistance *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  ToneDistance *pTVar4;
  ToneDistance *pTVar5;
  
  pTVar4 = (ToneDistance *)(param_1 + param_3 * 8);
  while( true ) {
    iVar2 = param_3 + 1;
    param_3 = iVar2 * 2;
    if (param_2 < param_3) break;
    pTVar5 = (ToneDistance *)(param_1 + iVar2 * 0x10);
    if (param_3 == param_2) {
LAB_00888d24:
      param_3 = param_3 + -1;
      pTVar5 = pTVar5 + -8;
    }
    else {
      cVar3 = dice::bf::operator<(pTVar5,pTVar5 + -8);
      if (cVar3 != '\0') goto LAB_00888d24;
    }
    cVar3 = dice::bf::operator<(param_4,pTVar5);
    if (cVar3 == '\0') break;
    *(undefined4 *)pTVar4 = *(undefined4 *)pTVar5;
    *(undefined4 *)(pTVar4 + 4) = *(undefined4 *)(pTVar5 + 4);
    pTVar4 = pTVar5;
  }
  uVar1 = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)pTVar4 = *(undefined4 *)param_4;
  *(undefined4 *)(pTVar4 + 4) = uVar1;
  return;
}


