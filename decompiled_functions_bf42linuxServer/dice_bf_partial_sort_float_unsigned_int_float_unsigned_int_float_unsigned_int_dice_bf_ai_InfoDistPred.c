// Original: partial_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
// Cleaned: ai::InfoDistPred
// Address: 0x08538510


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::partial_sort<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   dice::bf::ai::(anonymous namespace)::InfoDistPred>(__gnu_cxx::__normal_iterator<std::pair<float,
   unsigned int>*, std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*, std::vector<std::pair<float,
   unsigned int>, std::allocator<std::pair<float, unsigned int> > > >, dice::bf::ai::(anonymous
   namespace)::InfoDistPred) */

void std::
     partial_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
               (float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint in_stack_ffffffd8;
  
  iVar6 = (int)param_2 - (int)param_1 >> 3;
  if (1 < iVar6) {
    iVar4 = (iVar6 + -2) / 2;
    pfVar5 = param_1 + iVar4 * 2;
    while( true ) {
      in_stack_ffffffd8 = in_stack_ffffffd8 & 0xffff0000;
      __adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,int,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
                (param_1,iVar4,iVar6,*pfVar5,pfVar5[1],in_stack_ffffffd8);
      if (iVar4 == 0) break;
      pfVar5 = pfVar5 + -2;
      iVar4 = iVar4 + -1;
    }
  }
  if (param_2 < param_3) {
    pfVar5 = param_2;
    do {
      if (*pfVar5 < *param_1) {
        fVar1 = param_1[1];
        fVar2 = *pfVar5;
        fVar3 = pfVar5[1];
        *pfVar5 = *param_1;
        pfVar5[1] = fVar1;
        in_stack_ffffffd8 = in_stack_ffffffd8 & 0xffff0000;
        __adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,int,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
                  (param_1,0,(int)param_2 - (int)param_1 >> 3,fVar2,fVar3,in_stack_ffffffd8);
      }
      pfVar5 = pfVar5 + 2;
    } while (pfVar5 < param_3);
  }
  sort_heap<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
            (param_1,param_2,0);
  return;
}

