// Original: getFirstPointAndBox
// Cleaned: getFirstPointAndBox
// Address: 0x08549760


/* dice::bf::ai::BAPAMoveToBox::getFirstPointAndBox(dice::ref2::Pos2&, dice::ref2::Pos2&) */

BAPAMoveToBox * __thiscall
dice::bf::ai::BAPAMoveToBox::getFirstPointAndBox(BAPAMoveToBox *this,Pos2 *param_1,Pos2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x94);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x98);
  *(undefined4 *)param_1 = uVar1;
  uVar1 = *(undefined4 *)(this + 0x90);
  *(undefined4 *)param_2 = *(undefined4 *)(this + 0x8c);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return this + 0x7c;
}

