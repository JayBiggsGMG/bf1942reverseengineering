// Original: setWaypoints
// Cleaned: setWaypoints
// Address: 0x0852CD20


/* dice::bf::ai::BotMain::setWaypoints(dice::bf::ai::WaypointList*) */

void __thiscall dice::bf::ai::BotMain::setWaypoints(BotMain *this,WaypointList *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x7c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(WaypointList **)(this + 0x7c) = param_1;
  return;
}

