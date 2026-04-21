/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjective::DestroyTargetObjective
 * Entry: 000e4254
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjective::DestroyTargetObjective(dice::ref2::world::DestroyTargetObjectiveTemplate
   const*) */

void __thiscall
dice::ref2::world::DestroyTargetObjective::DestroyTargetObjective
          (DestroyTargetObjective *this,DestroyTargetObjectiveTemplate *param_1)

{
  undefined4 *puVar1;
  string asStack_20 [32];
  
  Objective::Objective((Objective *)this,(ObjectiveTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008fc4f0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc5b0;
  *(undefined4 *)(this + 0x124) = 0xffffffff;
  DestroyTargetObjectiveTemplate::getTargetName();
  std::string::string((string *)(this + 0x128),asStack_20);
  std::string::~string(asStack_20);
  puVar1 = operator_new(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__PlayerAward_009081c8;
  }
  *(undefined4 **)(this + 0x120) = puVar1;
  this[0x11e] = (DestroyTargetObjective)0x1;
  return;
}


