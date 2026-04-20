/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKtmESt20__base_value_compareItmSt4lessItEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
 * Entry: 0084ac5c
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKtmESt20__base_value_compareItmSt4lessItEESaIS2_EE9find_leafIS2_EEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
          (int param_1,ushort *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  ushort uVar1;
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
    if (uVar1 < *(ushort *)(puVar2 + 3)) {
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


