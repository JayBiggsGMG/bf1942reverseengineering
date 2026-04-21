/*
 * Program: Battlefield 1942
 * Function: __ZSt9push_heapISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_ESt4lessIS4_EEvT_SL_T0_
 * Entry: 00888898
 * Naming: semantic
 */


void __ZSt9push_heapISt15__wrap_iteratorISt6vectorIN4dice2bf12ToneDistanceESaIS4_EEPS4_ESt4lessIS4_EEvT_SL_T0_
               (ToneDistance *param_1,int param_2)

{
  int iVar1;
  ToneDistance *pTVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ToneDistance *pTVar6;
  ToneDistance *pTVar7;
  undefined8 local_20;
  
  uVar3 = param_2 - (int)param_1;
  iVar5 = ((int)uVar3 >> 3) + (uint)((int)uVar3 < 0 && (uVar3 & 7) != 0);
  if (1 < iVar5) {
    iVar1 = (iVar5 + -2) / 2;
    pTVar7 = param_1 + (iVar5 + -1) * 8;
    cVar4 = dice::bf::operator<(param_1 + iVar1 * 8,pTVar7);
    if (cVar4 != '\0') {
      local_20 = *(undefined8 *)pTVar7;
      pTVar2 = param_1 + iVar1 * 8;
      do {
        pTVar6 = pTVar2;
        *(undefined4 *)pTVar7 = *(undefined4 *)pTVar6;
        *(undefined4 *)(pTVar7 + 4) = *(undefined4 *)(pTVar6 + 4);
        if (pTVar6 == param_1) break;
        iVar1 = (iVar1 + -1) / 2;
        cVar4 = dice::bf::operator<(param_1 + iVar1 * 8,(ToneDistance *)&local_20);
        pTVar2 = param_1 + iVar1 * 8;
        pTVar7 = pTVar6;
      } while (cVar4 != '\0');
      *(undefined4 *)pTVar6 = local_20._0_4_;
      *(undefined4 *)(pTVar6 + 4) = local_20._4_4_;
    }
  }
  return;
}


