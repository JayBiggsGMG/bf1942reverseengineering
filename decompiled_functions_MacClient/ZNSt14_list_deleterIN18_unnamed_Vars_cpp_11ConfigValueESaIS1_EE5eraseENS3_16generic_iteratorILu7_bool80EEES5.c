/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN18@unnamed@Vars_cpp@11ConfigValueESaIS1_EE5eraseENS3_16generic_iteratorILu7__bool80EEES5_
 * Entry: 008c87cc
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE5eraseENS3_16generic_iteratorILu7__bool80EEES5_
               (int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  piVar1 = (int *)*param_3;
  piVar2 = (int *)*param_4;
  if (piVar1 == piVar2) {
    *param_1 = (int)piVar2;
  }
  else {
    iVar3 = *piVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar3 + 4);
    **(int **)(iVar3 + 4) = *piVar1;
    while( true ) {
      iVar3 = *param_3;
      if (iVar3 == *param_4) break;
      std::string::~string((string *)(iVar3 + 0x1c));
      std::string::~string((string *)(iVar3 + 0xc));
      pvVar4 = (void *)*param_3;
      *param_3 = *(int *)((int)pvVar4 + 4);
      operator_delete(pvVar4);
      *param_2 = *param_2 + -1;
    }
    *param_1 = *param_4;
  }
  return;
}


