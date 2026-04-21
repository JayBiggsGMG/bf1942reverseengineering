// Original: __adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081AA100


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, int, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, int, int, std::pair<float,
   dice::ref2::world::IObject*>, dice::ref2::world::(anonymous namespace)::DistanceSortPredicate) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_2;
  while( true ) {
    iVar3 = iVar2 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    if (*(float *)(param_1 + iVar4 * 8) < *(float *)(param_1 + (iVar3 + 1) * 8)) {
      iVar4 = iVar3 + 1;
    }
    uVar1 = *(undefined4 *)(param_1 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + iVar2 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    *(undefined4 *)(param_1 + iVar2 * 8) = uVar1;
    iVar2 = iVar4;
  }
  iVar5 = iVar2;
  if (iVar4 == param_3) {
    iVar5 = iVar3 + 1;
    uVar1 = *(undefined4 *)(param_1 + iVar5 * 8);
    *(undefined4 *)(param_1 + 4 + iVar2 * 8) = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
    *(undefined4 *)(param_1 + iVar2 * 8) = uVar1;
  }
  __push_heap<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
            (param_1,iVar5,param_2,param_4,param_5,0);
  return;
}

