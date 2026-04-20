/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE9find_leafISO_EEPNSW_4nodeERKT_RS[_Ru7__bool8S`_
 * Entry: 008e51fc
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE9find_leafISO_EEPNSW_4nodeERKT_RS__Ru7__bool8S__
          (int param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_2;
  *param_3 = 0;
  puVar2 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar3 = (undefined4 *)(param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    if (uVar1 < (uint)puVar2[3]) {
      puVar2 = (undefined4 *)*puVar2;
      *param_4 = 1;
    }
    else {
      *param_3 = puVar2;
      puVar2 = (undefined4 *)puVar2[1];
      *param_4 = 0;
      *param_5 = 0;
    }
  }
  return puVar3;
}


