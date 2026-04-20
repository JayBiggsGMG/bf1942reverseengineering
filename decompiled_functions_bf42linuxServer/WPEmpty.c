// Original: WPEmpty
// Cleaned: WPEmpty
// Address: 0x0853DE60


/* dice::bf::ai::WPEmpty::WPEmpty(dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::WPEmpty::WPEmpty(WPEmpty *this,Pos3 *param_1)

{
  this[4] = (WPEmpty)0x1;
  this[5] = (WPEmpty)0x0;
  this[6] = (WPEmpty)0x0;
  *(undefined ***)this = &PTR__WPEmpty_0870b288;
  *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 8);
  return;
}

