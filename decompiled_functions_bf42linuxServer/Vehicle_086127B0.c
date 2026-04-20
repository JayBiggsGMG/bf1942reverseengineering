// Original: ~Vehicle
// Cleaned: Vehicle
// Address: 0x086127B0


/* dice::bf::ai::Vehicle::~Vehicle() */

void __thiscall dice::bf::ai::Vehicle::~Vehicle(Vehicle *this)

{
  *(undefined ***)this = &PTR__Vehicle_08710088;
  TaskPlayerMapSearch::~TaskPlayerMapSearch((TaskPlayerMapSearch *)(this + 0xc334));
  TaskStrategicSearch::~TaskStrategicSearch((TaskStrategicSearch *)(this + 0xc068));
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x3c),*(int *)(this + 0x44) - (int)*(uint **)(this + 0x3c) >> 2);
  Task::~Task((Task *)this);
  operator_delete(this);
  return;
}

