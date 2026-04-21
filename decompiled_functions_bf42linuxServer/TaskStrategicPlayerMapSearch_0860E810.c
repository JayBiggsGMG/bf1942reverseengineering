// Original: ~TaskStrategicPlayerMapSearch
// Cleaned: TaskStrategicPlayerMapSearch
// Address: 0x0860E810


/* dice::bf::ai::TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch() */

void __thiscall
dice::bf::ai::TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch
          (TaskStrategicPlayerMapSearch *this)

{
  *(undefined ***)this = &PTR__TaskStrategicPlayerMapSearch_0870ff90;
  *(undefined ***)(this + 0x94) = &PTR__AStarLocalSearch_0870fea8;
  std::__destroy_aux<dice::bf::ai::AStarLocalSearch::Restriction*>
            (*(undefined4 *)(this + 0x148),*(undefined4 *)(this + 0x14c),0);
  std::
  __simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,std::__default_alloc_template<true,0>>
  ::deallocate(*(Restriction **)(this + 0x148),
               *(int *)(this + 0x150) - (int)*(Restriction **)(this + 0x148) >> 4);
  AStarType::~AStarType((AStarType *)(this + 0x94));
  TaskAStarStrategicSearch::~TaskAStarStrategicSearch((TaskAStarStrategicSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

