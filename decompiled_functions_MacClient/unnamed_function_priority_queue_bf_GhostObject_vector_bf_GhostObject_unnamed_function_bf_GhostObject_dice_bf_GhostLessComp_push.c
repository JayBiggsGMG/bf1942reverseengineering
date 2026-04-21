/*
 * Program: Battlefield 1942
 * Function: std::priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>::push
 * Entry: 0088c9f8
 * Naming: semantic
 */


/* std::priority_queue<dice::bf::GhostObject*, std::vector<dice::bf::GhostObject*,
   std::allocator<dice::bf::GhostObject*> >, dice::bf::GhostLessComp>::push(dice::bf::GhostObject*
   const&) */

void __thiscall
std::
priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
::push(priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
       *this,GhostObject **param_1)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back(this,param_1,local_20);
  __ZSt9push_heapISt15__wrap_iteratorISt6vectorIPN4dice2bf11GhostObjectESaIS5_EEPS5_ENS3_13GhostLessCompEEvT_SL_T0_
            ((ulonglong)*(uint *)this,
             (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4,
             *(undefined4 *)(this + 0xc));
  return;
}


