/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIjEEPNSP_4nodeERKT_ST_ST_
 * Entry: 00800870
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIjEEPNSP_4nodeERKT_ST_ST_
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


