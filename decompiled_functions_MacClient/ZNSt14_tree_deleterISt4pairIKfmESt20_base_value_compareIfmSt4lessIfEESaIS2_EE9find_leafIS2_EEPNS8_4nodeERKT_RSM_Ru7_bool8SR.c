/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKfmESt20__base_value_compareIfmSt4lessIfEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
 * Entry: 008363e4
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKfmESt20__base_value_compareIfmSt4lessIfEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
          (int param_1,float *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  fVar1 = *param_2;
  *param_3 = 0;
  puVar2 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar3 = (undefined4 *)(param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    if ((float)puVar2[3] <= fVar1) {
      *param_3 = puVar2;
      puVar2 = (undefined4 *)puVar2[1];
      *param_4 = 0;
      *param_5 = 0;
    }
    else {
      puVar2 = (undefined4 *)*puVar2;
      *param_4 = 1;
    }
  }
  return puVar3;
}


