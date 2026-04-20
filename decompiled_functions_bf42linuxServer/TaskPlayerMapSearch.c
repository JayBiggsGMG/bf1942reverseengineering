// Original: ~TaskPlayerMapSearch
// Cleaned: TaskPlayerMapSearch
// Address: 0x0860E530


/* dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch() */

void __thiscall dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch(TaskPlayerMapSearch *this)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)this = &PTR__TaskPlayerMapSearch_0870ffb0;
  *(undefined ***)(this + 0x94) = &PTR__AStarLocalSearch_0870fea8;
  for (iVar2 = *(int *)(this + 0x148); iVar2 != *(int *)(this + 0x14c); iVar2 = iVar2 + 0x10) {
  }
  puVar1 = *(undefined4 **)(this + 0x148);
  iVar2 = *(int *)(this + 0x150) - (int)puVar1 >> 4;
  if (iVar2 != 0) {
    uVar3 = iVar2 * 0x10;
    if ((uVar3 < 0x81) && (std::__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar2 = (uVar3 >> 3) * 4;
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *puVar1 = *(undefined4 *)(std::ios::vtable + iVar2 + 0xc);
      *(undefined4 **)(std::ios::vtable + iVar2 + 0xc) = puVar1;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    }
    else {
      operator_delete(puVar1);
    }
  }
  AStarType::~AStarType((AStarType *)(this + 0x94));
  TaskAStarLocalSearch::~TaskAStarLocalSearch((TaskAStarLocalSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  return;
}

