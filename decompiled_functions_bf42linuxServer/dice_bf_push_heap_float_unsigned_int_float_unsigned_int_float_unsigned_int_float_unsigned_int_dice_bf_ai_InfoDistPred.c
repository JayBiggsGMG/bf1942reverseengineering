// Original: __push_heap<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,int,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
// Cleaned: ai::InfoDistPred
// Address: 0x08539570


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   int, std::pair<float, unsigned int>, dice::bf::ai::(anonymous
   namespace)::InfoDistPred>(__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   int, int, std::pair<float, unsigned int>, dice::bf::ai::(anonymous namespace)::InfoDistPred) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,int,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
               (int param_1,int param_2,int param_3,float param_4,undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  
  while ((iVar3 = (param_2 + -1) / 2, param_3 < param_2 &&
         (pfVar1 = (float *)(param_1 + iVar3 * 8), *pfVar1 < param_4))) {
    fVar2 = *pfVar1;
    *(float *)(param_1 + 4 + param_2 * 8) = pfVar1[1];
    *(float *)(param_1 + param_2 * 8) = fVar2;
    param_2 = iVar3;
  }
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = param_5;
  *(float *)(param_1 + param_2 * 8) = param_4;
  return;
}

