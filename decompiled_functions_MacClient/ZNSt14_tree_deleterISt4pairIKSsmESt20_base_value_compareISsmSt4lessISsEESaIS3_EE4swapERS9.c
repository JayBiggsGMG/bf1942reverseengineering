/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4swapERS9_
 * Entry: 00883990
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4swapERS9_
               (undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return;
  }
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    param_1[2] = param_1 + 1;
  }
  else {
    *(uint *)(iVar2 + 8) = (uint)(param_1 + 1) | *(uint *)(iVar2 + 8) & 1;
  }
  iVar2 = param_2[1];
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 8) = (uint)(param_2 + 1) | *(uint *)(iVar2 + 8) & 1;
    return;
  }
  param_2[2] = param_2 + 1;
  return;
}


