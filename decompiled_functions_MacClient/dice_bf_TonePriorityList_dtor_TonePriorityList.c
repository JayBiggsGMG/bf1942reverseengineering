/*
 * Program: Battlefield 1942
 * Function: dice::bf::TonePriorityList::~TonePriorityList
 * Entry: 003ce8e8
 * Naming: semantic
 */


/* dice::bf::TonePriorityList::~TonePriorityList() */

void __thiscall dice::bf::TonePriorityList::~TonePriorityList(TonePriorityList *this)

{
  std::__vec_deleter<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>::~__vec_deleter
            ((__vec_deleter<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>> *)this);
  return;
}


