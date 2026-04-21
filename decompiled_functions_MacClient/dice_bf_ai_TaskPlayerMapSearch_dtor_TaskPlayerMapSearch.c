/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch
 * Entry: 00653f48
 * Naming: semantic
 */


/* dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch() */

void __thiscall dice::bf::ai::TaskPlayerMapSearch::~TaskPlayerMapSearch(TaskPlayerMapSearch *this)

{
  *(undefined ***)this = &PTR__TaskPlayerMapSearch_00942804;
  *(undefined ***)(this + 0x94) = &PTR__AStarLocalSearch_00942738;
  std::
  __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
  ::~__vec_deleter((__vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                    *)(this + 0x148));
  *(undefined ***)(this + 0x94) = &PTR__AStarType_009723ac;
  TaskAStarLocalSearch::~TaskAStarLocalSearch((TaskAStarLocalSearch *)(this + 0x4c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}


