/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN4dice2bf2ai17@unnamed@SAI_cpp@10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
 * Entry: 008d43cc
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
               (int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  piVar1 = (int *)*param_4;
  piVar2 = (int *)*param_3;
  if (piVar2 == piVar1) {
    *param_1 = (int)piVar1;
  }
  else {
    iVar3 = *piVar1;
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar3 + 4);
    **(int **)(iVar3 + 4) = *piVar2;
    while( true ) {
      pvVar4 = (void *)*param_3;
      if (pvVar4 == (void *)*param_4) break;
      *param_3 = *(int *)((int)pvVar4 + 4);
      operator_delete(pvVar4);
      *param_2 = *param_2 + -1;
    }
    *param_1 = *param_4;
  }
  return;
}


