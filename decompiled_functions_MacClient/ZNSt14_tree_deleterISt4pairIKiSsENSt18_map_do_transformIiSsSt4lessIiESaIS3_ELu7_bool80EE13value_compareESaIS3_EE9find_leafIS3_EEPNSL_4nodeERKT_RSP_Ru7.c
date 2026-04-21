/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
 * Entry: 0080d218
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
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


