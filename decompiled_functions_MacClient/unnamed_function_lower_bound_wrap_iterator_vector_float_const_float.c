/*
 * Program: Battlefield 1942
 * Function: std::lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float_const*>,float>
 * Entry: 0080d984
 * Naming: semantic
 */


/* std::__wrap_iterator<std::vector<float, std::allocator<float> >, float const*>
   std::lower_bound<std::__wrap_iterator<std::vector<float, std::allocator<float> >, float const*>,
   float>(std::__wrap_iterator<std::vector<float, std::allocator<float> >, float const*>,
   std::__wrap_iterator<std::vector<float, std::allocator<float> >, float const*>, float const&) */

void std::
     lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float_const*>,float>
               (int *param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_3 - param_2;
  iVar1 = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
  while (iVar3 = iVar1, 0 < iVar3) {
    iVar1 = iVar3 / 2;
    if (*(float *)(param_2 + iVar1 * 4) < *param_4) {
      param_2 = param_2 + iVar1 * 4 + 4;
      iVar1 = iVar3 - (iVar1 + 1);
    }
  }
  *param_1 = param_2;
  return;
}


