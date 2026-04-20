/*
 * Program: Battlefield 1942
 * Function: std::pair<int,int>::pair
 * Entry: 008d99e0
 * Naming: semantic
 */


/* std::pair<int, int>::pair(int const&, int const&) */

void __thiscall std::pair<int,int>::pair(pair<int,int> *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *(int *)this = *param_1;
  *(int *)(this + 4) = iVar1;
  return;
}


