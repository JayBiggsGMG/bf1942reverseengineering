/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 008d38a4
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE14do_lower_boundISsEEPNSM_4nodeERKT_SQ_SQ_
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


