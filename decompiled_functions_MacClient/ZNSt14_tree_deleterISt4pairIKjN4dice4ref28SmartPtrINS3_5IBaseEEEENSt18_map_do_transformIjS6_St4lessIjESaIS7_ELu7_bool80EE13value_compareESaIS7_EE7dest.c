/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
 * Entry: 008006d4
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28SmartPtrINS3_5IBaseEEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              (param_1);
  }
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 4))();
  }
  operator_delete(param_2);
  return;
}


