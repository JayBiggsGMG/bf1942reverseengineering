// Original: BAPAResetControls
// Cleaned: BAPAResetControls
// Address: 0x0854E9F0


/* dice::bf::ai::BAPAResetControls::BAPAResetControls(dice::ref2::io::PlayerInputMap, int) */

void __thiscall
dice::bf::ai::BAPAResetControls::BAPAResetControls
          (BAPAResetControls *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x18) = param_2;
  this[0x14] = (BAPAResetControls)0x0;
  this[0x15] = (BAPAResetControls)0x0;
  this[0x16] = (BAPAResetControls)0x0;
  *(undefined ***)this = &PTR_execute_0870c048;
  *(undefined4 *)(this + 0x10) = param_3;
  iVar1 = 1 << ((byte)param_2 & 0x1f);
  *(int *)(this + 8) = iVar1;
  *(int *)(this + 0xc) = iVar1 >> 0x1f;
  return;
}

