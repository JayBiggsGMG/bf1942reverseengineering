/*
 * Program: Battlefield 1942
 * Function: dice::meme::ZoomNode::iteratePaint
 * Entry: 00521980
 * Naming: semantic
 */


/* dice::meme::ZoomNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::ZoomNode::iteratePaint
          (ZoomNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  double dVar1;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  
  if (*(int *)(this + 4) != 0) {
    local_38 = *(undefined4 *)(param_3 + 8);
    local_34 = *(undefined4 *)(param_3 + 0xc);
    local_30 = *(undefined4 *)(param_3 + 0x10);
    local_2c = *(undefined4 *)(param_3 + 0x14);
    local_28 = *(float *)(param_3 + 0x18);
    if (*(int **)(this + 8) != (int *)0x0) {
      dVar1 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
      local_28 = (float)((double)local_28 + dVar1);
    }
    (**(code **)(**(int **)(this + 4) + 0x58))
              (*(int **)(this + 4),param_1,param_2,auStack_40,param_4,param_5);
  }
  return;
}


