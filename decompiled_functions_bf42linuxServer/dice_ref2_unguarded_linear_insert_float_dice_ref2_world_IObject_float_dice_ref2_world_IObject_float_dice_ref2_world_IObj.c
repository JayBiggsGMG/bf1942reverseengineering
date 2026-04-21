// Original: __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081AA020


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous namespace)::DistanceSortPredicate) */

void std::
     __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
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

