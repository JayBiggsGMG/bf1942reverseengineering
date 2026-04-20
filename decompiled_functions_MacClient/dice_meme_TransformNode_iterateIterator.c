/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::iterateIterator
 * Entry: 00520810
 * Naming: semantic
 */


/* dice::meme::TransformNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::TransformNode::iterateIterator
          (TransformNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  longlong lVar1;
  undefined1 auStack_40 [8];
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  lVar1 = (longlong)(int)this;
  local_30 = *(undefined4 *)(this + 0x14);
  local_2c = *(undefined4 *)(this + 0x18);
  local_28 = *(undefined4 *)(param_3 + 0x18);
  local_38 = *(float *)(param_3 + 8) + *(float *)(this + 0xc);
  local_34 = *(float *)(param_3 + 0xc) + *(float *)(this + 0x10);
  (**(code **)(*(int *)param_4 + 8))(param_4,param_1,lVar1 + 8,auStack_40,lVar1 + 0x1c);
  (**(code **)(*(int *)param_4 + 4))(param_4,param_1,lVar1 + 4,param_3,param_2);
  return;
}


