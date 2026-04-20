/*
 * Program: Battlefield 1942
 * Function: dice::bf::TonePriorityList::add
 * Entry: 003ce910
 * Naming: semantic
 */


/* dice::bf::TonePriorityList::add(unsigned int, float) */

void __thiscall dice::bf::TonePriorityList::add(TonePriorityList *this,uint param_1,float param_2)

{
  uint local_20;
  float local_1c;
  
  local_20 = param_1;
  local_1c = param_2;
  if (*(int *)(this + 0x10) == *(int *)(this + 0x14)) {
    removeLowestPriority(this);
  }
  std::
  priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
  ::push((priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
          *)this,(ToneDistance *)&local_20);
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}


