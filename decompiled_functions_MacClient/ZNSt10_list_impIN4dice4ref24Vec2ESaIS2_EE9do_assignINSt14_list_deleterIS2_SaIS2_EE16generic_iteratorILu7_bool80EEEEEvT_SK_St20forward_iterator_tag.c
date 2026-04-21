/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_St20forward_iterator_tag
 * Entry: 008d0710
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_St20forward_iterator_tag
               (int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8 [2];
  
  iVar1 = *param_1;
  for (local_c = *param_2; (iVar1 != 0 && (local_c != *param_3)); local_c = *(int *)(local_c + 4)) {
    iVar1 = iVar1 + -1;
  }
  local_8[0] = *param_3;
  local_10 = *param_2;
  __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_SK_
            (param_1,&local_10,&local_c,local_8);
  return;
}


