/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::erase
 * Entry: 007e6f60
 * Naming: semantic
 */


/* std::__list_deleter<ASL::ExtMapping, std::allocator<ASL::ExtMapping>
   >::erase(std::__list_deleter<ASL::ExtMapping, std::allocator<ASL::ExtMapping>
   >::generic_iterator<(__bool8)0>) */

void std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::erase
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
  string::~string((string *)(piVar1 + 2));
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


