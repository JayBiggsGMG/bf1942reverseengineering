/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai22@unnamed@LocalMap_cpp@8scanLineINS1_7CellMapEEEviiiPT_j
 * Entry: 00652a80
 * Naming: semantic
 */


void __ZN4dice2bf2ai22_unnamed_LocalMap_cpp_8scanLineINS1_7CellMapEEEviiiPT_j
               (int param_1,int param_2,undefined4 param_3,int *param_4,undefined8 param_5)

{
  int local_30 [12];
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    local_30[1] = 0;
    local_30[0] = param_1;
    local_30[2] = param_3;
    (**(code **)(*param_4 + 8))(param_4,local_30,param_5);
  }
  return;
}


