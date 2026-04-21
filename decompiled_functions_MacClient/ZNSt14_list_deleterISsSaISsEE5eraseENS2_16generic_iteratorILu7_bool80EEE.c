/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
 * Entry: 00852f00
 * Naming: semantic
 */


void __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
               (int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_3;
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  *param_3 = iVar2;
  *(int *)(iVar3 + 4) = iVar2;
  *(int *)piVar1[1] = *piVar1;
  std::string::~string((string *)(piVar1 + 2));
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


