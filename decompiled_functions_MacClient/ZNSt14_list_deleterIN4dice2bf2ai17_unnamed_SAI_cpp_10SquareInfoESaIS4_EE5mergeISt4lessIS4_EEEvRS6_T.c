/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN4dice2bf2ai17@unnamed@SAI_cpp@10SquareInfoESaIS4_EE5mergeISt4lessIS4_EEEvRS6_T_
 * Entry: 008d47dc
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5mergeISt4lessIS4_EEEvRS6_T_
               (int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *local_10 [4];
  
  if (param_1 != param_2) {
    local_10[0] = (int *)param_1[2];
    piVar4 = (int *)param_2[2];
    piVar3 = param_2 + 1;
    while( true ) {
      if ((local_10[0] == param_1 + 1) || (piVar4 == piVar3)) break;
      if ((float)piVar4[3] < (float)local_10[0][3]) {
        iVar5 = 1;
        for (piVar1 = (int *)piVar4[1];
            (piVar1 != piVar3 && ((float)piVar1[3] < (float)local_10[0][3]));
            piVar1 = (int *)piVar1[1]) {
          iVar5 = iVar5 + 1;
        }
        iVar2 = *piVar1;
        *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar2 + 4);
        **(int **)(iVar2 + 4) = *piVar4;
        *(int **)(*local_10[0] + 4) = piVar4;
        *piVar4 = *local_10[0];
        *local_10[0] = iVar2;
        *(int **)(iVar2 + 4) = local_10[0];
        *param_2 = *param_2 - iVar5;
        *param_1 = *param_1 + iVar5;
        piVar4 = piVar1;
      }
      local_10[0] = (int *)local_10[0][1];
    }
    if (piVar4 != piVar3) {
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6spliceENS6_16generic_iteratorILu7__bool80EEERS6_
                (param_1,local_10,param_2);
    }
  }
  return;
}


