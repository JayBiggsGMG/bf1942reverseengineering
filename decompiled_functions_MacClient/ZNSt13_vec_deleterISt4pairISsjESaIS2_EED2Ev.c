/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsjESaIS2_EED2Ev
 * Entry: 0083ec3c
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsjESaIS2_EED2Ev(undefined4 *param_1)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE12erase_at_endEmN10Metrowerks8int2typeILi0EEE
            (param_1,param_1[1],local_20);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return;
}


