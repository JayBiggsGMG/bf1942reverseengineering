/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice2bf2ai23@unnamed@ScalarMap_cpp@6PQElemESaIS4_EE9push_backERKS4_N10Metrowerks8int2typeILi1EEE
 * Entry: 008d1b48
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS4_EE9push_backERKS4_N10Metrowerks8int2typeILi1EEE
               (int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar3 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar1 = param_2[1];
    puVar4 = (undefined4 *)(uVar2 * 8 + *param_1);
    *puVar4 = uVar3;
    puVar4[1] = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    __ZNSt13__vec_deleterIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS4_EE14append_reallocEmRKS4_N10Metrowerks8int2typeILi3EEE
              (param_1,1,param_2,local_10);
  }
  return;
}


