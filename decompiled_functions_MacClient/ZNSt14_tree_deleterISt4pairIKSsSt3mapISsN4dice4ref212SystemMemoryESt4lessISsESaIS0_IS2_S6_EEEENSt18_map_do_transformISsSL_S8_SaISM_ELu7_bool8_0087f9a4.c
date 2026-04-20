/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4swapERSS_
 * Entry: 0087f9a4
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsN4dice4ref212SystemMemoryESt4lessISsESaIS0_IS2_S6_EEEENSt18__map_do_transformISsSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE4swapERSS_
               (undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return;
  }
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    param_1[2] = param_1 + 1;
  }
  else {
    *(uint *)(iVar2 + 8) = (uint)(param_1 + 1) | *(uint *)(iVar2 + 8) & 1;
  }
  iVar2 = param_2[1];
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 8) = (uint)(param_2 + 1) | *(uint *)(iVar2 + 8) & 1;
    return;
  }
  param_2[2] = param_2 + 1;
  return;
}


