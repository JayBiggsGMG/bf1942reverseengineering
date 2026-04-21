/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 0080d0ac
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14do_lower_boundIiEEPNSL_4nodeERKT_SP_SP_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(int *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


