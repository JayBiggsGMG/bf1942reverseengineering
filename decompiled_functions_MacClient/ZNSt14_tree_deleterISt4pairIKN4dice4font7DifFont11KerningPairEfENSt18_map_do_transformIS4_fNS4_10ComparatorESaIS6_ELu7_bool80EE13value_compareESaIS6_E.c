/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice4font7DifFont11KerningPairEfENSt18__map_do_transformIS4_fNS4_10ComparatorESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS6_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
 * Entry: 00879e7c
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKN4dice4font7DifFont11KerningPairEfENSt18__map_do_transformIS4_fNS4_10ComparatorESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS6_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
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


