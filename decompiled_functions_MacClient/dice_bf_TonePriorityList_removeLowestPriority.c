/*
 * Program: Battlefield 1942
 * Function: dice::bf::TonePriorityList::removeLowestPriority
 * Entry: 003ce97c
 * Naming: semantic
 */


/* dice::bf::TonePriorityList::removeLowestPriority() */

void __thiscall dice::bf::TonePriorityList::removeLowestPriority(TonePriorityList *this)

{
  std::
  priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
  ::pop((priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
         *)this);
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
  return;
}


