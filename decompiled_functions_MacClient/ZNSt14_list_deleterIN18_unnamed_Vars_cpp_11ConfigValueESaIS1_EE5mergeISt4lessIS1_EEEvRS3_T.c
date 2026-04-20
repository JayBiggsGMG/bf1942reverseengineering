/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN18@unnamed@Vars_cpp@11ConfigValueESaIS1_EE5mergeISt4lessIS1_EEEvRS3_T_
 * Entry: 008c8978
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE5mergeISt4lessIS1_EEEvRS3_T_
               (int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *local_30 [12];
  
  if (param_1 != param_2) {
    piVar1 = (int *)param_1[2];
    piVar6 = (int *)param_2[2];
    piVar7 = param_2 + 1;
    while( true ) {
      if (piVar1 == param_1 + 1) break;
      if (piVar6 == piVar7) break;
      cVar4 = FUN_005e94f8(piVar6 + 2,piVar1 + 2);
      if (cVar4 != '\0') {
        piVar2 = (int *)piVar6[1];
        iVar5 = 1;
        while( true ) {
          if ((piVar2 == piVar7) || (cVar4 = FUN_005e94f8(piVar2 + 2,piVar1 + 2), cVar4 == '\0'))
          break;
          piVar2 = (int *)piVar2[1];
          iVar5 = iVar5 + 1;
        }
        iVar3 = *piVar2;
        *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(iVar3 + 4);
        **(int **)(iVar3 + 4) = *piVar6;
        *(int **)(*piVar1 + 4) = piVar6;
        *piVar6 = *piVar1;
        *piVar1 = iVar3;
        *(int **)(iVar3 + 4) = piVar1;
        *param_2 = *param_2 - iVar5;
        *param_1 = *param_1 + iVar5;
        piVar6 = piVar2;
      }
      piVar1 = (int *)piVar1[1];
    }
    if (piVar6 != piVar7) {
      local_30[0] = piVar1;
      __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE6spliceENS3_16generic_iteratorILu7__bool80EEERS3_
                (param_1,local_30,param_2);
    }
  }
  return;
}


