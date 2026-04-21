/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterISsSaISsEE12insert_nodesEPNS2_9node_baseES5_S5_
 * Entry: 00825034
 * Naming: semantic
 */


void __ZNSt14__list_deleterISsSaISsEE12insert_nodesEPNS2_9node_baseES5_S5_
               (int *param_1,int *param_2,int param_3)

{
  *(int **)(*param_1 + 4) = param_2;
  *param_2 = *param_1;
  *param_1 = param_3;
  *(int **)(param_3 + 4) = param_1;
  return;
}


