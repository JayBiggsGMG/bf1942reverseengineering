/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE7destroyEPNSS_4nodeE
 * Entry: 008d3000
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE7destroyEPNSS_4nodeE
               (undefined8 param_1,int *param_2)

{
  undefined1 auStack_20 [4];
  int local_1c;
  int *local_18 [6];
  
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE7destroyEPNSS_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE7destroyEPNSS_4nodeE
              (param_1);
  }
  local_18[0] = param_2 + 5;
  local_1c = param_2[6];
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,param_2 + 4,&local_1c,local_18);
  operator_delete(param_2);
  return;
}


