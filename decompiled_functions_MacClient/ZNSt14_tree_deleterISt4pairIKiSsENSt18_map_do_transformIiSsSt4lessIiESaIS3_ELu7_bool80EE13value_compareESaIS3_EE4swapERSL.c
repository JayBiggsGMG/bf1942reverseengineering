/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4swapERSL_
 * Entry: 0089f2fc
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4swapERSL_
               (undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
    uVar1 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = uVar1;
    if (param_1[1] == 0) {
      param_1[2] = param_1 + 1;
    }
    else {
      *(uint *)(param_1[1] + 8) = (uint)(param_1 + 1) | *(uint *)(param_1[1] + 8) & 1;
    }
    if (param_2[1] == 0) {
      param_2[2] = param_2 + 1;
    }
    else {
      *(uint *)(param_2[1] + 8) = (uint)(param_2 + 1) | *(uint *)(param_2[1] + 8) & 1;
    }
  }
  return;
}


