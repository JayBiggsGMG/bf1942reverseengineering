// Original: BAPAResetControls
// Cleaned: BAPAResetControls
// Address: 0x0854E910


/* dice::bf::ai::BAPAResetControls::BAPAResetControls(bool, bool, bool, int) */

void __thiscall
dice::bf::ai::BAPAResetControls::BAPAResetControls
          (BAPAResetControls *this,bool param_1,bool param_2,bool param_3,int param_4)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  this[0x14] = (BAPAResetControls)param_1;
  *(undefined ***)this = &PTR_execute_0870c048;
  this[0x15] = (BAPAResetControls)param_2;
  this[0x16] = (BAPAResetControls)param_3;
  *(undefined4 *)(this + 0x18) = 0;
  *(int *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

