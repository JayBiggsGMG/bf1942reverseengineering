/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASense::BAPASense
 * Entry: 006e660c
 * Naming: semantic
 */


/* dice::bf::ai::BAPASense::BAPASense(dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, int)
    */

void __thiscall
dice::bf::ai::BAPASense::BAPASense
          (BAPASense *this,BAPCondition *param_1,BAPCondition *param_2,int param_3)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944904;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(BAPCondition **)(this + 0x18) = param_2;
  *(BAPASense **)(param_1 + 4) = this;
  *(BAPASense **)(*(int *)(this + 0x18) + 4) = this;
  *(int *)(this + 0x10) = param_3;
  return;
}


