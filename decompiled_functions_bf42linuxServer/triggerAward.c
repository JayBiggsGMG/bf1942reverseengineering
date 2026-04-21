// Original: triggerAward
// Cleaned: triggerAward
// Address: 0x08289830


/* dice::ref2::world::CompositeObjective::triggerAward() */

void __thiscall dice::ref2::world::CompositeObjective::triggerAward(CompositeObjective *this)

{
  undefined4 local_150 [83];
  
  if (*(int **)(this + 0x118) != (int *)0x0) {
    local_150[0] = *(undefined4 *)(this + 0x110);
    (**(code **)(**(int **)(this + 0x118) + 0xc))(*(undefined4 *)(this + 0x118),local_150,0,this);
  }
  return;
}

