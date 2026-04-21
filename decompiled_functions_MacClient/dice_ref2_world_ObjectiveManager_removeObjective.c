/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::removeObjective
 * Entry: 00150570
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::removeObjective(dice::ref2::world::Objective*) */

void __thiscall
dice::ref2::world::ObjectiveManager::removeObjective(ObjectiveManager *this,Objective *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_10;
  
  piVar2 = *(int **)this;
  piVar1 = piVar2 + *(int *)(this + 4);
  for (; (piVar2 != piVar1 && ((Objective *)*piVar2 != param_1)); piVar2 = piVar2 + 1) {
  }
  if (piVar2 != (int *)(*(int *)this + *(int *)(this + 4) * 4)) {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase(this,piVar2,local_10);
  }
  return;
}


