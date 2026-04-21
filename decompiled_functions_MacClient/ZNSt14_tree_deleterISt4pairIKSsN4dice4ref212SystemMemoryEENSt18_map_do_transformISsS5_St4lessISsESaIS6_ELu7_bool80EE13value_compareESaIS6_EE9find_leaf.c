/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafISsEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
 * Entry: 0087f4ec
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafISsEEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
          (int param_1,string *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_3 = 0;
  puVar3 = *(undefined4 **)(param_1 + 4);
  *param_4 = 1;
  *param_5 = 1;
  puVar2 = (undefined4 *)(param_1 + 4);
  while (puVar3 != (undefined4 *)0x0) {
    iVar1 = std::string::compare(param_2,(string *)(puVar3 + 3));
    puVar2 = puVar3;
    if (iVar1 < 0) {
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
  return puVar2;
}


