// Original: getSecondPointAndBox
// Cleaned: getSecondPointAndBox
// Address: 0x08549910


/* dice::bf::ai::BAPAMoveToBox::getSecondPointAndBox(dice::ref2::Pos2&, dice::ref2::Pos2&, bool&) */

BAPAMoveToBox * __thiscall
dice::bf::ai::BAPAMoveToBox::getSecondPointAndBox
          (BAPAMoveToBox *this,Pos2 *param_1,Pos2 *param_2,bool *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0xa4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0xa8);
  *(undefined4 *)param_1 = uVar1;
  uVar1 = *(undefined4 *)(this + 0x9c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this + 0xa0);
  *(undefined4 *)param_2 = uVar1;
  *param_3 = (bool)this[0xbc];
  return this + 0x84;
}

