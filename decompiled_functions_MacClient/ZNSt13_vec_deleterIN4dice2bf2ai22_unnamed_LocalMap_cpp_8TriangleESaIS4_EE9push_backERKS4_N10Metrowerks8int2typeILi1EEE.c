/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice2bf2ai22@unnamed@LocalMap_cpp@8TriangleESaIS4_EE9push_backERKS4_N10Metrowerks8int2typeILi1EEE
 * Entry: 008da2a0
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice2bf2ai22_unnamed_LocalMap_cpp_8TriangleESaIS4_EE9push_backERKS4_N10Metrowerks8int2typeILi1EEE
               (int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    puVar5 = (undefined4 *)(uVar1 * 0x34 + *param_1);
    *puVar5 = uVar2;
    uVar2 = param_2[3];
    puVar5[1] = uVar3;
    uVar3 = param_2[4];
    puVar5[2] = uVar4;
    uVar4 = param_2[5];
    puVar5[3] = uVar2;
    uVar2 = param_2[6];
    puVar5[4] = uVar3;
    uVar3 = param_2[7];
    puVar5[5] = uVar4;
    uVar4 = param_2[8];
    puVar5[6] = uVar2;
    uVar2 = param_2[9];
    puVar5[7] = uVar3;
    uVar3 = param_2[10];
    puVar5[8] = uVar4;
    uVar4 = param_2[0xb];
    puVar5[9] = uVar2;
    uVar2 = param_2[0xc];
    puVar5[10] = uVar3;
    puVar5[0xb] = uVar4;
    puVar5[0xc] = uVar2;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    __ZNSt13__vec_deleterIN4dice2bf2ai22_unnamed_LocalMap_cpp_8TriangleESaIS4_EE14append_reallocEmRKS4_N10Metrowerks8int2typeILi3EEE
              (param_1,1,param_2,local_10);
  }
  return;
}


