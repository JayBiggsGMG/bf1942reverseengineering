// Original: __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
// Cleaned: ai::InfoDistPred
// Address: 0x08538730


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   std::pair<float, unsigned int>, dice::bf::ai::(anonymous
   namespace)::InfoDistPred>(__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   std::pair<float, unsigned int>, dice::bf::ai::(anonymous namespace)::InfoDistPred) */

void std::
     __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
               (float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_1[-2];
  while (param_2 < fVar1) {
    param_1[1] = param_1[-1];
    *param_1 = param_1[-2];
    fVar1 = param_1[-4];
    param_1 = param_1 + -2;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}

