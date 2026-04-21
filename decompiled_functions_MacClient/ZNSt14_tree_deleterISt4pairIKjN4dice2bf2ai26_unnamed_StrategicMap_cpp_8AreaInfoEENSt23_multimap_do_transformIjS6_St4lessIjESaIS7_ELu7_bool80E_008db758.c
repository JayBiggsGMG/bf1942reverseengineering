/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice2bf2ai26@unnamed@StrategicMap_cpp@8AreaInfoEENSt23__multimap_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS7_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
 * Entry: 008db758
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKjN4dice2bf2ai26_unnamed_StrategicMap_cpp_8AreaInfoEENSt23__multimap_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS7_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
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


