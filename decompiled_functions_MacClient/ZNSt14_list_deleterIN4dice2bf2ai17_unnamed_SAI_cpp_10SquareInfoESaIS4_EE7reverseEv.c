/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN4dice2bf2ai17@unnamed@SAI_cpp@10SquareInfoESaIS4_EE7reverseEv
 * Entry: 008d4384
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE7reverseEv
               (uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  if (*param_1 < 2) {
    return;
  }
  puVar3 = (uint *)param_1[2];
  while (puVar3 != param_1 + 1) {
    uVar2 = *puVar3;
    puVar1 = (uint *)puVar3[1];
    *puVar3 = (uint)puVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar1;
  }
  uVar2 = param_1[1];
  param_1[1] = param_1[2];
  param_1[2] = uVar2;
  return;
}


