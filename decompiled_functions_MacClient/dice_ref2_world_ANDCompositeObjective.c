/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ANDCompositeObjective::ANDCompositeObjective
 * Entry: 000e238c
 * Naming: semantic
 */


/* dice::ref2::world::ANDCompositeObjective::ANDCompositeObjective(dice::ref2::world::ANDCompositeObjectiveTemplate
   const*) */

void __thiscall
dice::ref2::world::ANDCompositeObjective::ANDCompositeObjective
          (ANDCompositeObjective *this,ANDCompositeObjectiveTemplate *param_1)

{
  undefined4 *puVar1;
  
  Objective::Objective((Objective *)this,(ObjectiveTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008fbfe8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fc0a8;
  puVar1 = operator_new(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__TeamWinsAward_009081e4;
  }
  *(undefined4 **)(this + 0x120) = puVar1;
  return;
}


