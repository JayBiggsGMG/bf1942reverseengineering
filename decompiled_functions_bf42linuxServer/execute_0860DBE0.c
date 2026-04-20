// Original: execute
// Cleaned: execute
// Address: 0x0860DBE0


/* dice::bf::ai::TaskPlayerMapSearch::execute() */

void __thiscall dice::bf::ai::TaskPlayerMapSearch::execute(TaskPlayerMapSearch *this)

{
  AStarLocalSearch *this_00;
  
  this_00 = (AStarLocalSearch *)(this + 0x94);
  AStarLocalSearch::initNormal
            (this_00,*(Vehicle **)(this + 0x48),(MapPos *)(this + 0x30),(MapPos *)(this + 0x3c),
             *(float *)(this + 0x164),-1.0);
  AStarLocalSearch::initSearchBox
            (this_00,*(Vehicle **)(this + 0x48),(MapPos *)(this + 0x30),(MapPos *)(this + 0x3c));
  TaskAStarLocalSearch::init((TaskAStarLocalSearch *)(this + 0x4c),(EVP_PKEY_CTX *)this_00);
  Task::scheduleTask((Task *)this,(double)ZEXT48((TaskAStarLocalSearch *)(this + 0x4c)),false);
  return;
}

