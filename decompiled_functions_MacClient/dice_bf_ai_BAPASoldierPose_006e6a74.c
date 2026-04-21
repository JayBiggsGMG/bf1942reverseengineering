/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASoldierPose::BAPASoldierPose
 * Entry: 006e6a74
 * Naming: semantic
 */


/* dice::bf::ai::BAPASoldierPose::BAPASoldierPose(dice::bf::ai::SoldierPose,
   dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, int) */

void __thiscall
dice::bf::ai::BAPASoldierPose::BAPASoldierPose
          (BAPASoldierPose *this,undefined8 param_2,int param_3,undefined4 param_4,
          undefined4 param_5)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined **)this = &DAT_009726f4;
  BAPAComponentSoldierPose::BAPAComponentSoldierPose
            ((BAPAComponentSoldierPose *)0x4000000000000000,0,0x4014000000000000,this + 0x14,param_2
             ,param_2,&BAPAction::vtable,param_2);
  *(undefined ***)this = &PTR_execute_00944928;
  *(undefined ***)(this + 0x14) = &PTR__BAPASoldierPose_0094494c;
  *(int *)(this + 0x38) = param_3;
  *(undefined4 *)(this + 0x3c) = param_4;
  *(BAPASoldierPose **)(param_3 + 4) = this;
  *(BAPASoldierPose **)(*(int *)(this + 0x3c) + 4) = this;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0xc) = 0x30000000;
  *(undefined4 *)(this + 8) = 0;
  return;
}


