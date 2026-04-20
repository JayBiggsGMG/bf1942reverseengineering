/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE10insert_oneERKSM_
 * Entry: 008d2bc8
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE10insert_oneERKSM_
               (int *param_1,undefined8 param_2,uint *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE9find_leafISM_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_2,param_3,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *param_3)) {
    iVar2 = __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSM_
                      (param_2,uVar1,local_20,local_1f[0],param_3);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = DAT_009421c2;
  }
  else {
    *param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 1) = DAT_009421c3;
  }
  return;
}


