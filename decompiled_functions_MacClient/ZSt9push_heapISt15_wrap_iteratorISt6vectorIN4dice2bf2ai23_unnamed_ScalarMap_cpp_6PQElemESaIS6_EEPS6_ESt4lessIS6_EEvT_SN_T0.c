/*
 * Program: Battlefield 1942
 * Function: __ZSt9push_heapISt15__wrap_iteratorISt6vectorIN4dice2bf2ai23@unnamed@ScalarMap_cpp@6PQElemESaIS6_EEPS6_ESt4lessIS6_EEvT_SN_T0_
 * Entry: 008d1a0c
 * Naming: semantic
 */


void __ZSt9push_heapISt15__wrap_iteratorISt6vectorIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS6_EEPS6_ESt4lessIS6_EEvT_SN_T0_
               (undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 local_10;
  float fStack_c;
  
  uVar3 = param_2 - (int)param_1;
  iVar5 = ((int)uVar3 >> 3) + (uint)((int)uVar3 < 0 && (uVar3 & 7) != 0);
  if (iVar5 < 2) {
    return;
  }
  iVar1 = (iVar5 + -2) / 2;
  puVar4 = param_1 + iVar5 + -1;
  if (*(float *)((int)(param_1 + iVar1) + 4) <= *(float *)((int)puVar4 + 4)) {
    return;
  }
  uVar7 = *puVar4;
  fStack_c = (float)uVar7;
  puVar2 = param_1 + iVar1;
  do {
    puVar6 = puVar2;
    *(undefined4 *)puVar4 = *(undefined4 *)puVar6;
    *(undefined4 *)((int)puVar4 + 4) = *(undefined4 *)((int)puVar6 + 4);
    if (puVar6 == param_1) break;
    iVar1 = (iVar1 + -1) / 2;
    puVar2 = param_1 + iVar1;
    puVar4 = puVar6;
  } while (fStack_c < *(float *)((int)(param_1 + iVar1) + 4));
  local_10 = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)puVar6 = local_10;
  *(float *)((int)puVar6 + 4) = fStack_c;
  return;
}


