/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIjEENSL_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 007f733c
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIjEENSL_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14do_lower_boundIjEEPNSL_4nodeERKT_SP_SP_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(uint *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


