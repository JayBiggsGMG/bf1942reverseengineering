/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE14do_lower_boundIjEEPNSW_4nodeERKT_S[_S[_
 * Entry: 008e6710
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EE14do_lower_boundIjEEPNSW_4nodeERKT_S__S__
          (undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_3, puVar1 != (undefined4 *)0x0) {
    if ((uint)puVar1[3] < *param_2) {
      param_3 = (undefined4 *)puVar1[1];
    }
    else {
      param_3 = (undefined4 *)*puVar1;
      param_4 = puVar1;
    }
  }
  return param_4;
}


