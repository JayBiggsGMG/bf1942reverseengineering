// Original: __push_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
// Cleaned: bf::GhostLessComp
// Address: 0x0814C0B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >, int,
   dice::bf::GhostObject*,
   dice::bf::GhostLessComp>(__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >, int, int,
   dice::bf::GhostObject*, dice::bf::GhostLessComp) */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
               (int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  while ((iVar2 = (param_2 + -1) / 2, param_3 < param_2 &&
         (iVar1 = *(int *)(param_1 + iVar2 * 4),
         *(float *)(iVar1 + 0x4c) < *(float *)(param_4 + 0x4c)))) {
    *(int *)(param_1 + param_2 * 4) = iVar1;
    param_2 = iVar2;
  }
  *(int *)(param_1 + param_2 * 4) = param_4;
  return;
}

