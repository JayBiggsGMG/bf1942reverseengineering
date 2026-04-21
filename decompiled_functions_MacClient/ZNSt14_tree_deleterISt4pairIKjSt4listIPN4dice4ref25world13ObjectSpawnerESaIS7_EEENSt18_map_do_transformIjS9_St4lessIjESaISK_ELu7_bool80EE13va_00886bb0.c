/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE10insert_oneERKSK_
 * Entry: 00886bb0
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE10insert_oneERKSK_
               (int *param_1,undefined8 param_2,uint *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafISK_EEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_2,param_3,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *param_3)) {
    iVar2 = __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref25world13ObjectSpawnerESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSK_
                      (param_2,uVar1,local_20,local_1f[0],param_3);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = DAT_009284d4;
  }
  else {
    *param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 1) = DAT_009284d5;
  }
  return;
}


