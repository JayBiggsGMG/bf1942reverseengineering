// Original: ~TaskPlayerMapSearch
// Cleaned: TaskPlayerMapSearch
// Address: 0x0860E690


/* dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch() */

void __thiscall dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch(TaskPlayerMapSearch *this)

{
  *(undefined ***)this = &PTR__TaskPlayerMapSearch_0870ffb0;
  *(undefined ***)(this + 0x94) = &PTR__AStarLocalSearch_0870fea8;
  std::__destroy_aux<dice::bf::ai::AStarLocalSearch::Restriction*>
            (*(undefined4 *)(this + 0x148),*(undefined4 *)(this + 0x14c),0);
  std::
  __simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,std::__default_alloc_template<true,0>>
  ::deallocate(*(Restriction **)(this + 0x148),
               *(int *)(this + 0x150) - (int)*(Restriction **)(this + 0x148) >> 4);
  AStarType::~AStarType((AStarType *)(this + 0x94));
  TaskAStarLocalSearch::~TaskAStarLocalSearch((TaskAStarLocalSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

