/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE7destroyEPNSL_4nodeE
 * Entry: 0089d0b0
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE7destroyEPNSL_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE7destroyEPNSL_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE7destroyEPNSL_4nodeE
              (param_1);
  }
  operator_delete(param_2);
  return;
}


