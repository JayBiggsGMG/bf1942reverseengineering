/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Vehicle::~Vehicle
 * Entry: 00656cd0
 * Naming: semantic
 */


/* dice::bf::ai::Vehicle::~Vehicle() */

void __thiscall dice::bf::ai::Vehicle::~Vehicle(Vehicle *this)

{
  *(undefined ***)this = &PTR__Vehicle_00942878;
  TaskPlayerMapSearch::~TaskPlayerMapSearch((TaskPlayerMapSearch *)(this + 0xc334));
  TaskStrategicSearch::~TaskStrategicSearch((TaskStrategicSearch *)(this + 0xc068));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3c));
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}


