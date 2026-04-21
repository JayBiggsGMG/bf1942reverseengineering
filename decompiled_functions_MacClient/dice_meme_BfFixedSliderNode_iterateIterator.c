/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::iterateIterator
 * Entry: 00603c90
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::BfFixedSliderNode::iterateIterator
          (BfFixedSliderNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Iterator *param_4)

{
  longlong lVar1;
  Rectangle aRStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  lVar1 = (longlong)(int)this;
  local_38 = *(undefined4 *)(param_3 + 8);
  local_34 = *(undefined4 *)(param_3 + 0xc);
  local_30 = *(undefined4 *)(param_3 + 0x10);
  local_2c = *(undefined4 *)(param_3 + 0x14);
  local_28 = *(undefined4 *)(param_3 + 0x18);
  calculateCursorRectangleFromNodeRect(this,aRStack_40);
  (**(code **)(*(int *)param_4 + 8))(param_4,param_1,lVar1 + 0x48,aRStack_40,lVar1 + 0x4c);
  (**(code **)(*(int *)param_4 + 4))(param_4,param_1,lVar1 + 4,param_3,param_2);
  return;
}


