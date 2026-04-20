// Original: DestroyTargetObjective
// Cleaned: DestroyTargetObjective
// Address: 0x0828C690


/* dice::ref2::world::DestroyTargetObjective::DestroyTargetObjective(dice::ref2::world::DestroyTargetObjectiveTemplate
   const*) */

void __thiscall
dice::ref2::world::DestroyTargetObjective::DestroyTargetObjective
          (DestroyTargetObjective *this,DestroyTargetObjectiveTemplate *param_1)

{
  undefined4 *puVar1;
  
  Objective::Objective((Objective *)this,(ObjectiveTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dd648;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd750;
  *(undefined4 *)(this + 0x11c) = 0xffffffff;
  std::string::string((string *)(this + 0x120),(string *)(param_1 + 0x144));
  puVar1 = operator_new(4);
  *puVar1 = &PTR__PlayerAward_086ec208;
  *(undefined4 **)(this + 0x118) = puVar1;
  this[0x116] = (DestroyTargetObjective)0x1;
  return;
}

