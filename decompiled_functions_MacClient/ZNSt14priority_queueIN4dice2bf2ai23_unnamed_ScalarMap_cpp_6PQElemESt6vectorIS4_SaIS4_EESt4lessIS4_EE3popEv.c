/*
 * Program: Battlefield 1942
 * Function: __ZNSt14priority_queueIN4dice2bf2ai23@unnamed@ScalarMap_cpp@6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE3popEv
 * Entry: 008d1970
 * Naming: semantic
 */


void __ZNSt14priority_queueIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESt6vectorIS4_SaIS4_EESt4lessIS4_EE3popEv
               (uint *param_1)

{
  __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS6_EEPS6_ESt4lessIS6_EEvT_SN_T0_
            ((ulonglong)*param_1,(ulonglong)*param_1 + ((ulonglong)param_1[1] & 0x1fffffff) * 8,
             param_1[3]);
  param_1[1] = param_1[1] - 1;
  return;
}


