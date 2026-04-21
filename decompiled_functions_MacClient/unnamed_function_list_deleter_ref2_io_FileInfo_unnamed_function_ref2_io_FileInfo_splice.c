/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::splice
 * Entry: 0084eebc
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo>
   >::splice(std::__list_deleter<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo>
   >::generic_iterator<(__bool8)0>, std::__list_deleter<dice::ref2::io::FileInfo,
   std::allocator<dice::ref2::io::FileInfo> >&) */

void __thiscall
std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::splice
          (__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *this,
          undefined4 *param_2,int *param_3)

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
  *(int *)this = *(int *)this + *param_3;
  *param_3 = 0;
  return;
}


