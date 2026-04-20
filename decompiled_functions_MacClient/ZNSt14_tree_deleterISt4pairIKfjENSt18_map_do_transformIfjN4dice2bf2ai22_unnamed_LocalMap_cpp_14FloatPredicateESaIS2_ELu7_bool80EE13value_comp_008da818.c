/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22@unnamed@LocalMap_cpp@14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE9find_leafIS2_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
 * Entry: 008da818
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE9find_leafIS2_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
          (int param_1,float *param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  *param_3 = 0;
  dVar5 = (double)*param_2;
  puVar2 = *(undefined4 **)(param_1 + 4);
  dVar6 = 9.999999747378752e-05;
  *param_4 = 1;
  *param_5 = 1;
  puVar1 = (undefined4 *)(param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    dVar4 = (double)(float)puVar2[3];
    dVar3 = (double)_fabs((double)(float)(dVar5 - dVar4));
    puVar1 = puVar2;
    if ((double)(float)dVar3 < dVar6 || dVar5 <= dVar4) {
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
  return puVar1;
}


