/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKymESt20__base_value_compareIymSt4lessIyEESaIS2_EE9find_leafIyEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
 * Entry: 00881514
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKymESt20__base_value_compareIymSt4lessIyEESaIS2_EE9find_leafIyEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
          (int param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_2;
  *param_3 = 0;
  uVar2 = param_2[1];
  puVar3 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar4 = (undefined4 *)(param_1 + 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar4 = puVar3;
    if ((ulonglong)uVar1 < (ulonglong)(uint)puVar3[3] ||
        (ulonglong)uVar1 - (ulonglong)(uint)puVar3[3] < (ulonglong)(uVar2 < (uint)puVar3[4])) {
      puVar3 = (undefined4 *)*puVar3;
      *param_4 = 1;
    }
    else {
      *param_3 = puVar3;
      puVar3 = (undefined4 *)puVar3[1];
      *param_4 = 0;
      *param_5 = 0;
    }
  }
  return puVar4;
}


