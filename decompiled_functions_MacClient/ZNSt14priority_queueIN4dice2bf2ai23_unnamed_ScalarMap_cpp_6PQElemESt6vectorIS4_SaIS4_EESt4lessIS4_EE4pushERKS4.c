/*
 * Program: Battlefield 1942
 * Function: __ZNSt14priority_queueIN4dice2bf2ai23@unnamed@ScalarMap_cpp@6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE4pushERKS4_
 * Entry: 008d19bc
 * Naming: semantic
 */


void __ZNSt14priority_queueIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE4pushERKS4_
               (uint *param_1,undefined8 param_2)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  __ZNSt13__vec_deleterIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS4_EE9push_backERKS4_N10Metrowerks8int2typeILi1EEE
            (param_1,param_2,local_20);
  __ZSt9push_heapISt15__wrap_iteratorISt6vectorIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS6_EEPS6_ESt4lessIS6_EEvT_SN_T0_
            ((ulonglong)*param_1,(ulonglong)*param_1 + ((ulonglong)param_1[1] & 0x1fffffff) * 8,
             param_1[3]);
  return;
}


