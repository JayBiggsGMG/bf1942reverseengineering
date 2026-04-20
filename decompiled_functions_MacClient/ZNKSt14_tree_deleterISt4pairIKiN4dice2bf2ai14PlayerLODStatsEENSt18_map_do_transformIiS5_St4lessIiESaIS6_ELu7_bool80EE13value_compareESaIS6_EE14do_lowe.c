/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14do_lower_boundIiEEPNSO_4nodeERKT_SS_SS_
 * Entry: 008ea5a4
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14do_lower_boundIiEEPNSO_4nodeERKT_SS_SS_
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


