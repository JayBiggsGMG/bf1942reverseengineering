// Original: __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
// Cleaned: ai::PQElem
// Address: 0x08654AB0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous
   namespace)::PQElem*, std::vector<dice::bf::ai::(anonymous namespace)::PQElem,
   std::allocator<dice::bf::ai::(anonymous namespace)::PQElem> > >, int, dice::bf::ai::(anonymous
   namespace)::PQElem, std::less<dice::bf::ai::(anonymous namespace)::PQElem>
   >(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem*,
   std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> > >, int, int, dice::bf::ai::(anonymous namespace)::PQElem,
   std::less<dice::bf::ai::(anonymous namespace)::PQElem>) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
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
    if (*(float *)(param_1 + 4 + (iVar3 + 1) * 8) < *(float *)(param_1 + 4 + iVar4 * 8)) {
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
  __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
            (param_1,iVar5,param_2,param_4,param_5,0);
  return;
}

