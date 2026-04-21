/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPALookAhead::BAPALookAhead
 * Entry: 006e0f90
 * Naming: semantic
 */


/* dice::bf::ai::BAPALookAhead::BAPALookAhead(dice::bf::ai::Bot*, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPALookAhead::BAPALookAhead
          (BAPALookAhead *this,Bot *param_1,float param_2,BAPCondition *param_3,ulonglong param_4,
          int param_5)

{
  undefined4 uVar1;
  
  BAPALook::BAPALook((BAPALook *)this,param_2,(BAPCondition *)param_1,param_4,param_5);
  *(undefined ***)this = &PTR_execute_009444f8;
  uVar1 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  *(undefined4 *)(this + 0x30) = uVar1;
  *(BAPALookAhead **)(*(int *)(this + 0x14) + 4) = this;
  return;
}


