/*
 * Program: Battlefield 1942
 * Function: __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai17AIStrategicObjectESaIS6_EEPS6_EiS6_NS4_17@unnamed@SAI_cpp@11sobOrderingEEvT_T0_SO_RKT1_T2_
 * Entry: 008d4b14
 * Naming: semantic
 */


void __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai17AIStrategicObjectESaIS6_EEPS6_EiS6_NS4_17_unnamed_SAI_cpp_11sobOrderingEEvT_T0_SO_RKT1_T2_
               (int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  AIStrategicObject *this;
  AIStrategicObject *this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  double dVar5;
  
  this = (AIStrategicObject *)*param_4;
  puVar2 = (undefined4 *)(param_1 + param_3 * 4);
  while( true ) {
    iVar1 = param_3 + 1;
    param_3 = iVar1 * 2;
    if (param_2 < param_3) break;
    puVar3 = (undefined4 *)(param_1 + iVar1 * 8);
    if (param_3 == param_2) {
LAB_008d4b88:
      param_3 = param_3 + -1;
      puVar3 = puVar3 + -1;
    }
    else {
      this_00 = (AIStrategicObject *)*puVar3;
      dVar4 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                                ((AIStrategicObject *)puVar3[-1],param_5);
      dVar5 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                                (this_00,param_5);
      if (dVar4 < dVar5) goto LAB_008d4b88;
    }
    dVar4 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                              ((AIStrategicObject *)*puVar3,param_5);
    dVar5 = (double)dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength(this,param_5);
    if (dVar5 <= dVar4) break;
    *puVar2 = *puVar3;
    puVar2 = puVar3;
  }
  *puVar2 = *param_4;
  return;
}


