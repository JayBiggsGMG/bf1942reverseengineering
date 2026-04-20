/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIiEENSP_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 0084a3f4
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIiEENSP_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundIiEEPNSP_4nodeERKT_ST_ST_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(int *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


