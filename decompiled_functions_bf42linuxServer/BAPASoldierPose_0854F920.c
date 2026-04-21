// Original: BAPASoldierPose
// Cleaned: BAPASoldierPose
// Address: 0x0854F920


/* dice::bf::ai::BAPASoldierPose::BAPASoldierPose(dice::bf::ai::SoldierPose,
   dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, int) */

void __thiscall
dice::bf::ai::BAPASoldierPose::BAPASoldierPose
          (BAPASoldierPose *this,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b8a8;
  BAPAComponentSoldierPose::BAPAComponentSoldierPose
            ((BAPAComponentSoldierPose *)(this + 0x14),param_2,param_2,0x40000000,param_2,0,
             0x40a00000);
  *(undefined ***)this = &PTR_execute_0870c108;
  *(undefined4 *)(this + 0x3c) = param_4;
  *(int *)(this + 0x38) = param_3;
  *(undefined ***)(this + 0x14) = &PTR__BAPASoldierPose_0870c12c;
  *(BAPASoldierPose **)(param_3 + 4) = this;
  *(BAPASoldierPose **)(*(int *)(this + 0x3c) + 4) = this;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 8) = 0x30000000;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

