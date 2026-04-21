// Original: execute
// Cleaned: execute
// Address: 0x0860DD30


/* dice::bf::ai::TaskStrategicPlayerMapSearch::execute() */

void __thiscall
dice::bf::ai::TaskStrategicPlayerMapSearch::execute(TaskStrategicPlayerMapSearch *this)

{
  AStarLocalSearch::initStrategic
            ((AStarLocalSearch *)(this + 0x94),*(Vehicle **)(this + 0x48),(MapPos *)(this + 0x30),
             (MapPos *)(this + 0x3c),(MapPos *)(this + 0x160),(MapPos *)(this + 0x16c));
  TaskAStarStrategicSearch::init
            ((TaskAStarStrategicSearch *)(this + 0x4c),(EVP_PKEY_CTX *)(this + 0x94));
  Task::scheduleTask((Task *)this,(double)ZEXT48((TaskAStarStrategicSearch *)(this + 0x4c)),false);
  return;
}

