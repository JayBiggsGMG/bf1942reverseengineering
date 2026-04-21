// Original: __push_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081AA1A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, int, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, int, int, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous namespace)::DistanceSortPredicate) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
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

