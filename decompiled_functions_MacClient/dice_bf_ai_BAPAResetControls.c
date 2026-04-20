/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAResetControls::BAPAResetControls
 * Entry: 006e5c94
 * Naming: semantic
 */


/* dice::bf::ai::BAPAResetControls::BAPAResetControls(__bool8, __bool8, __bool8, int) */

void __thiscall
dice::bf::ai::BAPAResetControls::BAPAResetControls
          (BAPAResetControls *this,BAPAResetControls param_2,BAPAResetControls param_3,
          BAPAResetControls param_4,undefined4 param_5)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009448bc;
  this[0x14] = param_2;
  this[0x15] = param_3;
  this[0x16] = param_4;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


