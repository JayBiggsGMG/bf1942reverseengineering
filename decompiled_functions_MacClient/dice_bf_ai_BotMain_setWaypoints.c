/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setWaypoints
 * Entry: 006ff088
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setWaypoints(dice::bf::ai::WaypointList*) */

void __thiscall dice::bf::ai::BotMain::setWaypoints(BotMain *this,WaypointList *param_1)

{
  if (*(int **)(this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x7c) + 4))();
  }
  *(WaypointList **)(this + 0x7c) = param_1;
  return;
}


