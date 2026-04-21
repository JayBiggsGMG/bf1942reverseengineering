/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN4dice2bf2ai17@unnamed@SAI_cpp@10SquareInfoESaIS4_EE6spliceENS6_16generic_iteratorILu7__bool80EEERS6_
 * Entry: 008d4a94
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6spliceENS6_16generic_iteratorILu7__bool80EEERS6_
               (int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_3 == 0) {
    return;
  }
  piVar1 = (int *)param_3[2];
  piVar4 = param_3 + 1;
  iVar2 = param_3[1];
  piVar3 = (int *)*param_2;
  param_3[2] = (int)piVar4;
  *piVar4 = (int)piVar4;
  *(int **)(*piVar3 + 4) = piVar1;
  *piVar1 = *piVar3;
  *piVar3 = iVar2;
  *(int **)(iVar2 + 4) = piVar3;
  *param_1 = *param_1 + *param_3;
  *param_3 = 0;
  return;
}


