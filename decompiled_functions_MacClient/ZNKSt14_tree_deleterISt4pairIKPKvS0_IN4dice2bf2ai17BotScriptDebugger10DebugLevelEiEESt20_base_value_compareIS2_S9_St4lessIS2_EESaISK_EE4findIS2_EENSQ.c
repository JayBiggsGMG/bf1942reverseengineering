/*
 * Program: Battlefield 1942
 * Function: __ZNKSt14__tree_deleterISt4pairIKPKvS0_IN4dice2bf2ai17BotScriptDebugger10DebugLevelEiEESt20__base_value_compareIS2_S9_St4lessIS2_EESaISK_EE4findIS2_EENSQ_18__generic_iteratorILu7__bool80EEERKT_
 * Entry: 008d4f0c
 * Naming: semantic
 */


void __ZNKSt14__tree_deleterISt4pairIKPKvS0_IN4dice2bf2ai17BotScriptDebugger10DebugLevelEiEESt20__base_value_compareIS2_S9_St4lessIS2_EESaISK_EE4findIS2_EENSQ_18__generic_iteratorILu7__bool80EEERKT_
               (int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = __ZNKSt14__tree_deleterISt4pairIKPKvS0_IN4dice2bf2ai17BotScriptDebugger10DebugLevelEiEESt20__base_value_compareIS2_S9_St4lessIS2_EESaISK_EE14do_lower_boundIS2_EEPNSQ_4nodeERKT_SU_SU_
                    (param_2,param_3,*(undefined4 *)(param_2 + 4),param_2 + 4);
  if ((iVar1 == param_2 + 4) || (*param_3 < *(uint *)(iVar1 + 0xc))) {
    *param_1 = param_2 + 4;
  }
  else {
    *param_1 = iVar1;
  }
  return;
}


