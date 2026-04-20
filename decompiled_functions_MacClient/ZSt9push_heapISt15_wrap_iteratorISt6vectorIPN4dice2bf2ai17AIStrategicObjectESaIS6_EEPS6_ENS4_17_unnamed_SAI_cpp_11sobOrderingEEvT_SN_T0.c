/*
 * Program: Battlefield 1942
 * Function: __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai17AIStrategicObjectESaIS6_EEPS6_ENS4_17@unnamed@SAI_cpp@11sobOrderingEEvT_SN_T0_
 * Entry: 008d4674
 * Naming: semantic
 */


void __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai17AIStrategicObjectESaIS6_EEPS6_ENS4_17_unnamed_SAI_cpp_11sobOrderingEEvT_SN_T0_
               (undefined4 *param_1,int param_2,int param_3)

{
  AIStrategicObject *pAVar1;
  AIStrategicObject *this;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  
  uVar3 = param_2 - (int)param_1;
  iVar4 = ((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  if (1 < iVar4) {
    iVar2 = (iVar4 + -2) / 2;
    puVar6 = param_1 + iVar4 + -1;
    pAVar1 = (AIStrategicObject *)param_1[iVar2];
    dVar7 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                              ((AIStrategicObject *)*puVar6,param_3);
    dVar8 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength(pAVar1,param_3)
    ;
    if (dVar7 < dVar8) {
      pAVar1 = (AIStrategicObject *)*puVar6;
      do {
        puVar5 = param_1 + iVar2;
        *puVar6 = *puVar5;
        if (puVar5 == param_1) break;
        iVar2 = (iVar2 + -1) / 2;
        this = (AIStrategicObject *)param_1[iVar2];
        dVar7 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                                  (pAVar1,param_3);
        dVar8 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                                  (this,param_3);
        puVar6 = puVar5;
      } while (dVar7 < dVar8);
      *puVar5 = pAVar1;
    }
  }
  return;
}


