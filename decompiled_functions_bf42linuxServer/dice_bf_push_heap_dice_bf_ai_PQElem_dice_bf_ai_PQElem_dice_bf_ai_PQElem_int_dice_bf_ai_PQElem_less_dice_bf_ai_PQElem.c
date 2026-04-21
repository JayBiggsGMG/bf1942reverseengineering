// Original: __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
// Cleaned: ai::PQElem
// Address: 0x08654A30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem*,
   std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> > >, int, dice::bf::ai::(anonymous namespace)::PQElem,
   std::less<dice::bf::ai::(anonymous namespace)::PQElem>
   >(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem*,
   std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> > >, int, int, dice::bf::ai::(anonymous namespace)::PQElem,
   std::less<dice::bf::ai::(anonymous namespace)::PQElem>) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
               (int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  while ((iVar3 = (param_2 + -1) / 2, param_3 < param_2 &&
         (puVar1 = (undefined4 *)(param_1 + iVar3 * 8), param_5 < (float)puVar1[1]))) {
    uVar2 = *puVar1;
    *(undefined4 *)(param_1 + 4 + param_2 * 8) = puVar1[1];
    *(undefined4 *)(param_1 + param_2 * 8) = uVar2;
    param_2 = iVar3;
  }
  *(float *)(param_1 + 4 + param_2 * 8) = param_5;
  *(undefined4 *)(param_1 + param_2 * 8) = param_4;
  return;
}

