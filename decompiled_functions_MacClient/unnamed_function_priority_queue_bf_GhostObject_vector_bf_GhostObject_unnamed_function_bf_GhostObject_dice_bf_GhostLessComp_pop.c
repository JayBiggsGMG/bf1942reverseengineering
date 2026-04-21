/*
 * Program: Battlefield 1942
 * Function: std::priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>::pop
 * Entry: 0088c9ac
 * Naming: semantic
 */


/* std::priority_queue<dice::bf::GhostObject*, std::vector<dice::bf::GhostObject*,
   std::allocator<dice::bf::GhostObject*> >, dice::bf::GhostLessComp>::pop() */

void __thiscall
std::
priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
::pop(priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
      *this)

{
  __ZSt8pop_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf11GhostObjectESaIS5_EEPS5_ENS3_13GhostLessCompEEvT_SL_T0_
            ((ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4,
             *(undefined4 *)(this + 0xc));
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  return;
}


