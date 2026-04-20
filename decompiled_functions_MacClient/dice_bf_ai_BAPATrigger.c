/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATrigger::BAPATrigger
 * Entry: 006e6fac
 * Naming: semantic
 */


/* dice::bf::ai::BAPATrigger::BAPATrigger(dice::ref2::io::PlayerInputMap,
   dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPATrigger::BAPATrigger
          (BAPATrigger *this,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944994;
  *(undefined4 *)(this + 0x14) = param_2;
  *(int *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = param_4;
  this[0x20] = (BAPATrigger)0x0;
  *(BAPATrigger **)(param_3 + 4) = this;
  *(BAPATrigger **)(*(int *)(this + 0x1c) + 4) = this;
  *(undefined4 *)(this + 0x10) = param_7;
  *(undefined4 *)(this + 0xc) = param_6;
  *(undefined4 *)(this + 8) = param_5;
  return;
}


