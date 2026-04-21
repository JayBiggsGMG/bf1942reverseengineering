/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice4ref22io16InputDeviceFlagsEmESt20__base_value_compareIS4_mSt4lessIS4_EESaIS6_EE14do_lower_boundIS4_EEPNSM_4nodeERKT_SQ_SQ_
 * Entry: 0084c1c4
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKN4dice4ref22io16InputDeviceFlagsEmESt20__base_value_compareIS4_mSt4lessIS4_EESaIS6_EE14do_lower_boundIS4_EEPNSM_4nodeERKT_SQ_SQ_
          (undefined8 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_3, puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[3] < *param_2) {
      param_3 = (undefined4 *)puVar1[1];
    }
    else {
      param_3 = (undefined4 *)*puVar1;
      param_4 = puVar1;
    }
  }
  return param_4;
}


