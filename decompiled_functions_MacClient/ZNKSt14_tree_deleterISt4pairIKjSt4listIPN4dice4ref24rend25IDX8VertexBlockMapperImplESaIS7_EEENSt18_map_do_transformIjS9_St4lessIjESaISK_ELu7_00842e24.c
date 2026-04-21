/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIjEEPNSS_4nodeERKT_SW_SW_
 * Entry: 00842e24
 * Naming: semantic
 */


undefined4 *
__ZNKSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14do_lower_boundIjEEPNSS_4nodeERKT_SW_SW_
          (undefined8 param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_3, puVar1 != (undefined4 *)0x0) {
    if ((uint)puVar1[3] < *param_2) {
      param_3 = (undefined4 *)puVar1[1];
    }
    else {
      param_3 = (undefined4 *)*puVar1;
      param_4 = puVar1;
    }
  }
  return param_4;
}


