// Original: __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081A9FA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate) */

void std::
     __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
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
        __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
                  (pfVar3,fVar1,fVar2,0);
      }
      else {
        __copy_backward<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
                  (param_1,pfVar3,pfVar3 + 2,0);
        param_1[1] = fVar2;
        *param_1 = fVar1;
      }
    }
  }
  return;
}

