/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjective::triggerImmediateAward
 * Entry: 00161fec
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjective::triggerImmediateAward() */

void __thiscall dice::ref2::world::TimerObjective::triggerImmediateAward(TimerObjective *this)

{
  undefined4 local_10 [4];
  
  if (*(int *)(this + 0x120) != 0) {
    local_10[0] = *(undefined4 *)(this + 0x118);
    (**(code **)(**(int **)(this + 0x120) + 8))(*(int **)(this + 0x120),local_10,1,this);
  }
  return;
}


