/*
 * Program: Battlefield 1942
 * Function: __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIN4dice2bf2ai23@unnamed@ScalarMap_cpp@6PQElemESaIS6_EEPS6_EiS6_St4lessIS6_EEvT_T0_SO_RKT1_T2_
 * Entry: 008d1bb4
 * Naming: semantic
 */


void __ZSt18__insert_heap_downISt15__wrap_iteratorISt6vectorIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS6_EEPS6_EiS6_St4lessIS6_EEvT_T0_SO_RKT1_T2_
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  fVar1 = (float)param_4[1];
  puVar5 = (undefined4 *)(param_1 + param_3 * 8);
  while( true ) {
    iVar3 = param_3 + 1;
    param_3 = iVar3 * 2;
    if (param_2 < param_3) break;
    puVar4 = (undefined4 *)(param_1 + iVar3 * 0x10);
    if ((param_3 == param_2) || ((float)puVar4[-1] < (float)puVar4[1])) {
      param_3 = param_3 + -1;
      puVar4 = puVar4 + -2;
    }
    if (fVar1 <= (float)puVar4[1]) break;
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5 = puVar4;
  }
  uVar2 = param_4[1];
  *puVar5 = *param_4;
  puVar5[1] = uVar2;
  return;
}


