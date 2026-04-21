/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjective::TimerObjective
 * Entry: 00161f60
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjective::TimerObjective(dice::ref2::world::TimerObjectiveTemplate
   const*) */

void __thiscall
dice::ref2::world::TimerObjective::TimerObjective
          (TimerObjective *this,TimerObjectiveTemplate *param_1)

{
  undefined4 *puVar1;
  
  Objective::Objective((Objective *)this,(ObjectiveTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_009091c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909288;
  *(float *)(this + 0x124) = 0.0;
  puVar1 = operator_new(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__TeamWinsAward_009081e4;
  }
  *(undefined4 **)(this + 0x120) = puVar1;
  return;
}


