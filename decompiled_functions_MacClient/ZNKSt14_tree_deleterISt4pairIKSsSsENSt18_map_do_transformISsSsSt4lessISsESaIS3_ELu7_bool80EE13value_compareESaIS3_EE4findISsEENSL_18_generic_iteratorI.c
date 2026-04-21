/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSL_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 0084645c
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSL_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14do_lower_boundISsEEPNSL_4nodeERKT_SP_SP_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) ||
     (iVar2 = std::string::compare((string *)param_3,(string *)(iVar1 + 0xc)), iVar2 < 0)) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


