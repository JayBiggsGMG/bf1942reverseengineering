// Original: triggerImmediateAward
// Cleaned: triggerImmediateAward
// Address: 0x0832D600


/* dice::ref2::world::TimerObjective::triggerImmediateAward() */

void __thiscall dice::ref2::world::TimerObjective::triggerImmediateAward(TimerObjective *this)

{
  undefined4 local_150 [83];
  
  if (*(int **)(this + 0x118) != (int *)0x0) {
    local_150[0] = *(undefined4 *)(this + 0x110);
    (**(code **)(**(int **)(this + 0x118) + 8))(*(undefined4 *)(this + 0x118),local_150,1,this);
  }
  return;
}

