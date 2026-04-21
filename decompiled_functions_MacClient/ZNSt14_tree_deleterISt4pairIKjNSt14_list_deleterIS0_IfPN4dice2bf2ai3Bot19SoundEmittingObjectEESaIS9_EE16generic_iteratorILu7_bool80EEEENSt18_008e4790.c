/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE10insert_oneERKSO_
 * Entry: 008e4790
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE10insert_oneERKSO_
               (int *param_1,undefined8 param_2,uint *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE9find_leafISO_EEPNSW_4nodeERKT_RS__Ru7__bool8S__
                    (param_2,param_3,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(uint *)(local_1c[0] + 0xc) < *param_3)) {
    iVar2 = __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE14insert_node_atEPNSW_4nodeEu7__bool8u7__bool8RKSO_
                      (param_2,uVar1,local_20,local_1f[0],param_3);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = DAT_009452c4;
  }
  else {
    *param_1 = local_1c[0];
    *(undefined1 *)(param_1 + 1) = DAT_009452c5;
  }
  return;
}


