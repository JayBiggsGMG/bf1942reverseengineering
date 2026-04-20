/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKhmESt20__base_value_compareIhmSt4lessIhEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
 * Entry: 0088f2c0
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKhmESt20__base_value_compareIhmSt4lessIhEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
          (int param_1,byte *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  bVar1 = *param_2;
  *param_3 = 0;
  puVar2 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar3 = (undefined4 *)(param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    if (bVar1 < *(byte *)(puVar2 + 3)) {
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


