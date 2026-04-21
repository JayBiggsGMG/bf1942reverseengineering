/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref25world13MovementSoundEESt20__base_value_compareIjS5_St4lessIjEESaIS6_EE4findIjEENSM_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 00808030
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref25world13MovementSoundEESt20__base_value_compareIjS5_St4lessIjEESaIS6_EE4findIjEENSM_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref25world13MovementSoundEESt20__base_value_compareIjS5_St4lessIjEESaIS6_EE14do_lower_boundIjEEPNSM_4nodeERKT_SQ_SQ_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(uint *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


