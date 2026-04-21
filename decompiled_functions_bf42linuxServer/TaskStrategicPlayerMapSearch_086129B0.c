// Original: TaskStrategicPlayerMapSearch
// Cleaned: TaskStrategicPlayerMapSearch
// Address: 0x086129B0


/* dice::bf::ai::TaskStrategicPlayerMapSearch::TaskStrategicPlayerMapSearch() */

void __thiscall
dice::bf::ai::TaskStrategicPlayerMapSearch::TaskStrategicPlayerMapSearch
          (TaskStrategicPlayerMapSearch *this)

{
  Task::Task((Task *)this);
  *(undefined ***)this = &PTR__TaskStrategicPlayerMapSearch_0870ff90;
  Task::Task((Task *)(this + 0x4c));
  *(undefined ***)(this + 0x4c) = &PTR__TaskAStarStrategicSearch_0870ffd0;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)(this + 0x94));
  return;
}

