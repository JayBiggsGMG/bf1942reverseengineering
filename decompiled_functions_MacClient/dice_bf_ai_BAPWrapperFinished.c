/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperFinished::BAPWrapperFinished
 * Entry: 006f596c
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperFinished::BAPWrapperFinished(dice::bf::ai::BAPStatement*, __bool8) */

void __thiscall
dice::bf::ai::BAPWrapperFinished::BAPWrapperFinished
          (BAPWrapperFinished *this,int param_1,BAPWrapperFinished param_3)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00945048;
  *(int *)(this + 0x14) = param_1;
  this[0x18] = param_3;
  if (param_1 != 0) {
    *(BAPWrapperFinished **)(param_1 + 4) = this;
  }
  return;
}


