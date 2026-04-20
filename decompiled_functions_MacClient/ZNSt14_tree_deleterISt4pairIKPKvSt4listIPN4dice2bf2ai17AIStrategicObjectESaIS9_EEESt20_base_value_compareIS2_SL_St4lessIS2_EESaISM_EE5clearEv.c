/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE5clearEv
 * Entry: 008d2b7c
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE5clearEv
               (undefined4 *param_1)

{
  if (param_1[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE7destroyEPNSS_4nodeE
              ();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_1 + 1;
  }
  return;
}


