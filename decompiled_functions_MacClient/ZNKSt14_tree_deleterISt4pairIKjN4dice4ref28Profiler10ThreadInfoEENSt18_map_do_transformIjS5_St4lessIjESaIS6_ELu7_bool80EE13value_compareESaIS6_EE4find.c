/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIjEENSO_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 00881114
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIjEENSO_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14do_lower_boundIjEEPNSO_4nodeERKT_SS_SS_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(uint *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


