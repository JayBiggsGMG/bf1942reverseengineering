// Original: __unguarded_partition<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081A9EE0


/* __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >
   std::__unguarded_partition<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >, std::pair<float, dice::ref2::world::IObject*>,
   dice::ref2::world::(anonymous namespace)::DistanceSortPredicate) */

undefined4 *
std::
__unguarded_partition<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
          (undefined4 *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  
  while( true ) {
    fVar1 = *param_2;
    while (fVar1 < param_4) {
      param_2 = param_2 + 2;
      fVar1 = *param_2;
    }
    pfVar5 = param_3 + -2;
    if (param_4 < param_3[-2]) {
      pfVar4 = param_3 + -4;
      do {
        pfVar5 = pfVar4;
        pfVar4 = pfVar5 + -2;
      } while (param_4 < *pfVar5);
    }
    param_3 = pfVar5;
    if (param_3 <= param_2) break;
    fVar1 = *param_3;
    fVar2 = *param_2;
    fVar3 = param_2[1];
    param_2[1] = param_3[1];
    *param_2 = fVar1;
    *param_3 = fVar2;
    param_3[1] = fVar3;
    param_2 = param_2 + 2;
  }
  *param_1 = param_2;
  return param_1;
}

