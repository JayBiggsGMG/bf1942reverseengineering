/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiN4dice4ref27MemInfoEENSt23__multimap_do_transformIiS4_St4lessIiESaIS5_ELu7__bool80EE13value_compareESaIS5_EE9find_leafIS5_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
 * Entry: 008804d0
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKiN4dice4ref27MemInfoEENSt23__multimap_do_transformIiS4_St4lessIiESaIS5_ELu7__bool80EE13value_compareESaIS5_EE9find_leafIS5_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
          (int param_1,int *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_2;
  *param_3 = 0;
  puVar2 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar3 = (undefined4 *)(param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    if (iVar1 < (int)puVar2[3]) {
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


