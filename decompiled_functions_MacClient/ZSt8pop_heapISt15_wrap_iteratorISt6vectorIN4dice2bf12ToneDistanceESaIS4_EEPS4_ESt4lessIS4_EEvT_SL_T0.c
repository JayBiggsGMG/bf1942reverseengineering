/*
 * Program: Battlefield 1942
 * Function: __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_ESt4lessIS4_EEvT_SL_T0_
 * Entry: 00888988
 * Naming: semantic
 */


void __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_ESt4lessIS4_EEvT_SL_T0_
               (undefined8 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack00000020;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar1 = param_2 - (int)param_1;
  lVar3 = (longlong)((int)uVar1 >> 3) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 7) != 0);
  iVar4 = (int)lVar3;
  if (1 < iVar4) {
    puVar2 = (undefined8 *)(param_2 + -8);
    if (iVar4 == 2) {
      uVar5 = *param_1;
      *(undefined4 *)param_1 = *(undefined4 *)puVar2;
      local_8 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uStack_4 = (undefined4)uVar5;
      *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)(param_2 + -4);
      *(undefined4 *)puVar2 = local_8;
      *(undefined4 *)(param_2 + -4) = uStack_4;
    }
    else {
      local_10 = *puVar2;
      *(undefined4 *)puVar2 = *(undefined4 *)param_1;
      *(undefined4 *)(param_2 + -4) = *(undefined4 *)((int)param_1 + 4);
      uStack00000020 = param_3;
      __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_EiS4_St4lessIS4_EEvT_T0_SM_RKT1_T2_
                (param_1,lVar3 + -1,0,&local_10,param_3);
    }
  }
  return;
}


