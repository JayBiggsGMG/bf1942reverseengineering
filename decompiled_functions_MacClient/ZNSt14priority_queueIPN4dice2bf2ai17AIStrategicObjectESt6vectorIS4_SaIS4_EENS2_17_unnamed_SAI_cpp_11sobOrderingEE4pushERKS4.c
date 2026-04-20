/*
 * Program: Battlefield 1942
 * Function: __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17@unnamed@SAI_cpp@11sobOrderingEE4pushERKS4_
 * Entry: 008d4624
 * Naming: semantic
 */


void __ZNSt14priority_queueIPN4dice2bf2ai17AIStrategicObjectESt6vectorIS4_SaIS4_EENS2_17_unnamed_SAI_cpp_11sobOrderingEE4pushERKS4_
               (uint *param_1,undefined8 param_2)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_1,param_2,local_20);
  __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf2ai17AIStrategicObjectESaIS6_EEPS6_ENS4_17_unnamed_SAI_cpp_11sobOrderingEEvT_SN_T0_
            ((ulonglong)*param_1,(ulonglong)*param_1 + ((ulonglong)param_1[1] & 0x3fffffff) * 4,
             param_1[3]);
  return;
}


