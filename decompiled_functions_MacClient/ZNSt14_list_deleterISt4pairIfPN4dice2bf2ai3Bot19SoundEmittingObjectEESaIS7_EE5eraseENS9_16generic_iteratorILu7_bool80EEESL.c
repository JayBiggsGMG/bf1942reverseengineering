/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterISt4pairIfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS7_EE5eraseENS9_16generic_iteratorILu7__bool80EEESL_
 * Entry: 008e4318
 * Naming: semantic
 */


void __ZNSt14__list_deleterISt4pairIfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS7_EE5eraseENS9_16generic_iteratorILu7__bool80EEESL_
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


