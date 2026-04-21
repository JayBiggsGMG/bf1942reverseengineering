/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKttESt20__base_value_compareIttSt4lessItEESaIS2_EE14do_lower_boundItEEPNS8_4nodeERKT_SM_SM_
 * Entry: 00856d08
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKttESt20__base_value_compareIttSt4lessItEESaIS2_EE14do_lower_boundItEEPNS8_4nodeERKT_SM_SM_
          (undefined8 param_1,ushort *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_3, puVar1 != (undefined4 *)0x0) {
    if (*(ushort *)(puVar1 + 3) < *param_2) {
      param_3 = (undefined4 *)puVar1[1];
    }
    else {
      param_3 = (undefined4 *)*puVar1;
      param_4 = puVar1;
    }
  }
  return param_4;
}


