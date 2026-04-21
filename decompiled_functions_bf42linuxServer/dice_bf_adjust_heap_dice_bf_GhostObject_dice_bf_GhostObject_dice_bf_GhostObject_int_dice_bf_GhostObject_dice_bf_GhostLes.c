// Original: __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
// Cleaned: bf::GhostLessComp
// Address: 0x0814C160


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >, int,
   dice::bf::GhostObject*,
   dice::bf::GhostLessComp>(__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >, int, int,
   dice::bf::GhostObject*, dice::bf::GhostLessComp) */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
               (int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_2;
  while( true ) {
    iVar2 = iVar1 * 2;
    iVar3 = iVar2 + 2;
    if (param_3 <= iVar3) break;
    if (*(float *)(*(int *)(param_1 + iVar3 * 4) + 0x4c) <
        *(float *)(*(int *)(param_1 + (iVar2 + 1) * 4) + 0x4c)) {
      iVar3 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = iVar3;
  }
  iVar4 = iVar1;
  if (iVar3 == param_3) {
    iVar4 = iVar2 + 1;
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
  }
  __push_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
            (param_1,iVar4,param_2,param_4,0);
  return;
}

