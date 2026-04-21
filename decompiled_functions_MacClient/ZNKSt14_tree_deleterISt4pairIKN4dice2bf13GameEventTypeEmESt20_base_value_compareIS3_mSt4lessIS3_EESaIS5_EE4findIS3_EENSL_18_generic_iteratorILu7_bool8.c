/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE4findIS3_EENSL_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 008995e4
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE4findIS3_EENSL_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE14do_lower_boundIS3_EEPNSL_4nodeERKT_SP_SP_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(int *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


