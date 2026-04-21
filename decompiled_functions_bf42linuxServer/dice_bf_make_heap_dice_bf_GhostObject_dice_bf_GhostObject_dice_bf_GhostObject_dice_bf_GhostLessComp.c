// Original: make_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,dice::bf::GhostLessComp>
// Cleaned: bf::GhostLessComp
// Address: 0x0814B3A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >,
   dice::bf::GhostLessComp>(__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::GhostObject**, std::vector<dice::bf::GhostObject*,
   std::allocator<dice::bf::GhostObject*> > >, dice::bf::GhostLessComp) */

void std::
     make_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,dice::bf::GhostLessComp>
               (int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar1 = (iVar3 + -2) / 2;
    puVar2 = (undefined4 *)(param_1 + iVar1 * 4);
    while( true ) {
      __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
                (param_1,iVar1,iVar3,*puVar2,0);
      if (iVar1 == 0) break;
      puVar2 = puVar2 + -1;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}

