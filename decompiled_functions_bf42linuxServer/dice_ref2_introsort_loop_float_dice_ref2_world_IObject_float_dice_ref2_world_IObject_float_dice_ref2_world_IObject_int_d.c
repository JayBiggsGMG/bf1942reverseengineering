// Original: __introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081A9A50


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, int,
   dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >, int, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate) */

void std::
     __introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
               (float *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined1 *puVar7;
  int aiStack_40 [4];
  float afStack_30 [2];
  int iStack_28;
  int iStack_24;
  undefined2 auStack_20 [2];
  undefined1 auStack_1c [4];
  float *local_18;
  int local_14;
  
  puVar7 = auStack_1c;
  iVar5 = param_2 - (int)param_1;
  while( true ) {
    if (iVar5 >> 3 < 0x11) {
      return;
    }
    if (param_3 == 0) break;
    local_18 = (float *)(param_2 + -8);
    param_3 = param_3 + -1;
    fVar2 = *param_1;
    pfVar1 = param_1 + ((param_2 - (int)param_1 >> 3) - (param_2 - (int)param_1 >> 0x1f) >> 1) * 2;
    fVar3 = *pfVar1;
    if (fVar3 <= fVar2) {
      pfVar6 = param_1;
      if ((*(float *)(param_2 + -8) <= fVar2) &&
         (pfVar6 = local_18, *(float *)(param_2 + -8) <= fVar3)) {
        pfVar6 = pfVar1;
      }
    }
    else {
      pfVar6 = pfVar1;
      if ((*(float *)(param_2 + -8) <= fVar3) &&
         (pfVar6 = local_18, *(float *)(param_2 + -8) <= fVar2)) {
        pfVar6 = param_1;
      }
    }
    *(undefined2 *)(puVar7 + -0xc) = 0;
    *(float *)(puVar7 + -0x10) = pfVar6[1];
    *(float *)(puVar7 + -0x14) = *pfVar6;
    *(int *)(puVar7 + -0x18) = param_2;
    *(float **)(puVar7 + -0x1c) = param_1;
    *(int **)(puVar7 + -0x20) = &local_14;
    *(undefined4 *)(puVar7 + -0x24) = 0x81a9ae8;
    __unguarded_partition<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
              ();
    iVar4 = local_14;
    *(undefined2 *)(puVar7 + -8) = 0;
    *(int *)(puVar7 + -0xc) = param_3;
    *(int *)(puVar7 + -0x10) = param_2;
    *(int *)(puVar7 + -0x14) = local_14;
    *(undefined4 *)(puVar7 + -0x18) = 0x81a9afe;
    __introsort_loop<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,int,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
              ();
    iVar5 = iVar4 - (int)param_1;
    puVar7 = puVar7 + -4;
    param_2 = iVar4;
  }
  *(undefined2 *)(puVar7 + -4) = 0;
  *(int *)(puVar7 + -8) = param_2;
  *(int *)(puVar7 + -0xc) = param_2;
  *(float **)(puVar7 + -0x10) = param_1;
  *(undefined4 *)(puVar7 + -0x14) = 0x81a9b5b;
  partial_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
            ();
  return;
}

