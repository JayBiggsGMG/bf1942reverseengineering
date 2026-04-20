/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATriggerContinously::BAPATriggerContinously
 * Entry: 006e7568
 * Naming: semantic
 */


/* dice::bf::ai::BAPATriggerContinously::BAPATriggerContinously(dice::ref2::io::PlayerInputMap,
   dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, unsigned
   long long, int) */

void __thiscall
dice::bf::ai::BAPATriggerContinously::BAPATriggerContinously
          (BAPATriggerContinously *this,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009449b8;
  *(undefined4 *)(this + 0x14) = param_2;
  *(int *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = param_4;
  *(undefined4 *)(this + 0x20) = param_5;
  this[0x24] = (BAPATriggerContinously)0x0;
  *(BAPATriggerContinously **)(param_3 + 4) = this;
  if (*(int *)(this + 0x1c) != 0) {
    *(BAPATriggerContinously **)(*(int *)(this + 0x1c) + 4) = this;
  }
  *(BAPATriggerContinously **)(*(int *)(this + 0x20) + 4) = this;
  *(undefined4 *)(this + 0x10) = param_8;
  *(undefined4 *)(this + 0xc) = param_7;
  *(undefined4 *)(this + 8) = param_6;
  return;
}


