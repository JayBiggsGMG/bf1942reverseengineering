/*
 * Program: Battlefield 1942
 * Function: dice::meme::ZoomNode::iterateIterator
 * Entry: 005218b0
 * Naming: semantic
 */


/* dice::meme::ZoomNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::ZoomNode::iterateIterator
          (ZoomNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  double dVar1;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  
  if (*(int *)(this + 4) != 0) {
    local_28 = *(undefined4 *)(param_3 + 8);
    local_24 = *(undefined4 *)(param_3 + 0xc);
    local_20 = *(undefined4 *)(param_3 + 0x10);
    local_1c = *(undefined4 *)(param_3 + 0x14);
    local_18 = *(float *)(param_3 + 0x18);
    if (*(int **)(this + 8) != (int *)0x0) {
      dVar1 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
      local_18 = (float)((double)local_18 + dVar1);
    }
    (**(code **)(*(int *)param_4 + 4))(param_4,param_1,(longlong)(int)this + 4,auStack_30,param_2);
  }
  return;
}


