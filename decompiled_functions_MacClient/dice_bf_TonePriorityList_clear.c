/*
 * Program: Battlefield 1942
 * Function: dice::bf::TonePriorityList::clear
 * Entry: 003ce9b4
 * Naming: semantic
 */


/* dice::bf::TonePriorityList::clear() */

void __thiscall dice::bf::TonePriorityList::clear(TonePriorityList *this)

{
  while (*(int *)(this + 4) != 0) {
    std::
    priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
    ::pop((priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
           *)this);
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


