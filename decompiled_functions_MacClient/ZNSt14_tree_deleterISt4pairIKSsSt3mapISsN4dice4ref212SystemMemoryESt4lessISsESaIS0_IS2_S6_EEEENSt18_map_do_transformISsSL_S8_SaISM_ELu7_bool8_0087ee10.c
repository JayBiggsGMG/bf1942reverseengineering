/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE5clearEv
 * Entry: 0087ee10
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE5clearEv
               (undefined4 *param_1)

{
  if (param_1[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE7destroyEPNSS_4nodeE
              ();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_1 + 1;
  }
  return;
}


