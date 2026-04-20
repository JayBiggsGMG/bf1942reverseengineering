// Original: ANDCompositeObjective
// Cleaned: ANDCompositeObjective
// Address: 0x08289AD0


/* dice::ref2::world::ANDCompositeObjective::ANDCompositeObjective(dice::ref2::world::ANDCompositeObjectiveTemplate
   const*) */

void __thiscall
dice::ref2::world::ANDCompositeObjective::ANDCompositeObjective
          (ANDCompositeObjective *this,ANDCompositeObjectiveTemplate *param_1)

{
  undefined4 *puVar1;
  
  Objective::Objective((Objective *)this,(ObjectiveTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dcf68;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd070;
  puVar1 = operator_new(4);
  *puVar1 = &PTR__TeamWinsAward_086ec228;
  *(undefined4 **)(this + 0x118) = puVar1;
  return;
}

