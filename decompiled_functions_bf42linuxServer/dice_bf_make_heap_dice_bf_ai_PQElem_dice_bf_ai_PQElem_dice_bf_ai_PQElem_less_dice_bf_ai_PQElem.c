// Original: make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
// Cleaned: ai::PQElem
// Address: 0x08654840


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem*,
   std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> > >, std::less<dice::bf::ai::(anonymous namespace)::PQElem>
   >(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem*,
   std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> > >, __gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous
   namespace)::PQElem*, std::vector<dice::bf::ai::(anonymous namespace)::PQElem,
   std::allocator<dice::bf::ai::(anonymous namespace)::PQElem> > >,
   std::less<dice::bf::ai::(anonymous namespace)::PQElem>) */

void std::
     make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
               (int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar1 = (iVar3 + -2) / 2;
    puVar2 = (undefined4 *)(param_1 + iVar1 * 8);
    while( true ) {
      __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
                (param_1,iVar1,iVar3,*puVar2,puVar2[1],0);
      if (iVar1 == 0) break;
      puVar2 = puVar2 + -2;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}

