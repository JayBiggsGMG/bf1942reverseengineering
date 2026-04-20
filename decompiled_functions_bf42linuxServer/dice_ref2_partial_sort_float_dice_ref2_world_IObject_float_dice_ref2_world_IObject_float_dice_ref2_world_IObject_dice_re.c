// Original: partial_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081A9E00


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::partial_sort<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >, __gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate) */

void std::
     partial_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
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
      __adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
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
        __adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
                  (param_1,0,(int)param_2 - (int)param_1 >> 3,fVar2,fVar3,in_stack_ffffffd8);
      }
      pfVar5 = pfVar5 + 2;
    } while (pfVar5 < param_3);
  }
  sort_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
            (param_1,param_2,0);
  return;
}

