/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASoldierPose::BAPASoldierPose
 * Entry: 006e6b6c
 * Naming: semantic
 */


/* dice::bf::ai::BAPASoldierPose::BAPASoldierPose(dice::bf::ai::SoldierPose,
   dice::bf::ai::SoldierPose, int, dice::bf::ai::SoldierPose, float, dice::bf::ai::BAPCondition*,
   dice::bf::ai::BAPCondition*, int) */

void __thiscall
dice::bf::ai::BAPASoldierPose::BAPASoldierPose
          (undefined8 param_1,BAPASoldierPose *this,undefined8 param_3,undefined8 param_4,
          uint param_5,undefined8 param_6,undefined8 param_7,int param_8,undefined4 param_9)

{
  undefined4 in_stack_00000038;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined **)this = &DAT_009726f4;
  BAPAComponentSoldierPose::BAPAComponentSoldierPose
            ((BAPAComponentSoldierPose *)
             (double)(float)((double)CONCAT44(0x43300000,param_5 ^ 0x80000000) - 4503601774854144.0)
             ,param_1,0x4014000000000000,this + 0x14);
  *(undefined ***)this = &PTR_execute_00944928;
  *(undefined ***)(this + 0x14) = &PTR__BAPASoldierPose_0094494c;
  *(int *)(this + 0x38) = param_8;
  *(undefined4 *)(this + 0x3c) = param_9;
  if (param_8 != 0) {
    *(BAPASoldierPose **)(param_8 + 4) = this;
  }
  if (*(int *)(this + 0x3c) != 0) {
    *(BAPASoldierPose **)(*(int *)(this + 0x3c) + 4) = this;
  }
  *(undefined4 *)(this + 0x10) = in_stack_00000038;
  *(undefined4 *)(this + 0xc) = 0x30000000;
  *(undefined4 *)(this + 8) = 0;
  return;
}


