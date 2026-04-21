/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjcESt20__base_value_compareIjcSt4lessIjEESaIS2_EE14do_lower_boundIjEEPNS8_4nodeERKT_SM_SM_
 * Entry: 00888804
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKjcESt20__base_value_compareIjcSt4lessIjEESaIS2_EE14do_lower_boundIjEEPNS8_4nodeERKT_SM_SM_
          (undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_3, puVar1 != (undefined4 *)0x0) {
    if ((uint)puVar1[3] < *param_2) {
      param_3 = (undefined4 *)puVar1[1];
    }
    else {
      param_3 = (undefined4 *)*puVar1;
      param_4 = puVar1;
    }
  }
  return param_4;
}


