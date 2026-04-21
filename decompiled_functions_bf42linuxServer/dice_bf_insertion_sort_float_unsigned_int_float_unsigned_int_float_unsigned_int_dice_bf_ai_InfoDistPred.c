// Original: __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
// Cleaned: ai::InfoDistPred
// Address: 0x085386B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   dice::bf::ai::(anonymous namespace)::InfoDistPred>(__gnu_cxx::__normal_iterator<std::pair<float,
   unsigned int>*, std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   dice::bf::ai::(anonymous namespace)::InfoDistPred) */

void std::
     __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
               (float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar3 + 2, pfVar3 != param_2) {
      fVar1 = *pfVar3;
      fVar2 = pfVar3[1];
      if (*param_1 <= fVar1) {
        __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
                  (pfVar3,fVar1,fVar2,0);
      }
      else {
        __copy_backward<std::pair<float,unsigned_int>*,std::pair<float,unsigned_int>*>
                  (param_1,pfVar3,pfVar3 + 2,0);
        param_1[1] = fVar2;
        *param_1 = fVar1;
      }
    }
  }
  return;
}

