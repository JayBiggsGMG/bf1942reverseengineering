/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE7destroyEPNSL_4nodeE
 * Entry: 00868690
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE7destroyEPNSL_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE7destroyEPNSL_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE7destroyEPNSL_4nodeE
              (param_1);
  }
  std::string::~string((string *)(param_2 + 4));
  operator_delete(param_2);
  return;
}


