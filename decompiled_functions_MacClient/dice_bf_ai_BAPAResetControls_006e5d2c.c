/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAResetControls::BAPAResetControls
 * Entry: 006e5d2c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAResetControls::BAPAResetControls(dice::ref2::io::PlayerInputMap, int) */

void __thiscall
dice::bf::ai::BAPAResetControls::BAPAResetControls
          (BAPAResetControls *this,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  iVar1 = 1 << (param_2 & 0x3f);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009448bc;
  this[0x14] = (BAPAResetControls)0x0;
  this[0x15] = (BAPAResetControls)0x0;
  this[0x16] = (BAPAResetControls)0x0;
  *(uint *)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x10) = param_3;
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 8) = iVar1 >> 0x1f;
  return;
}


