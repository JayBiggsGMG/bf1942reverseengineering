/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch
 * Entry: 006540d0
 * Naming: semantic
 */


/* dice::bf::ai::TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch() */

void __thiscall
dice::bf::ai::TaskStrategicPlayerMapSearch::~TaskStrategicPlayerMapSearch
          (TaskStrategicPlayerMapSearch *this)

{
  *(undefined ***)this = &PTR__TaskStrategicPlayerMapSearch_009427e8;
  *(undefined ***)(this + 0x94) = &PTR__AStarLocalSearch_00942738;
  std::
  __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
  ::~__vec_deleter((__vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                    *)(this + 0x148));
  *(undefined ***)(this + 0x94) = &PTR__AStarType_009723ac;
  TaskAStarStrategicSearch::~TaskAStarStrategicSearch((TaskAStarStrategicSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}


