/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE14do_lower_boundIS3_EEPNSL_4nodeERKT_SP_SP_
 * Entry: 0089cf0c
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE14do_lower_boundIS3_EEPNSL_4nodeERKT_SP_SP_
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


