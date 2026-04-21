/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::erase
 * Entry: 008e6b40
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3,
   int> > >::erase(std::__list_deleter<std::pair<dice::ref2::Pos3, int>,
   std::allocator<std::pair<dice::ref2::Pos3, int> > >::generic_iterator<(__bool8)0>) */

void std::
     __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
     ::erase(int *param_1,int *param_2,int *param_3)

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
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


