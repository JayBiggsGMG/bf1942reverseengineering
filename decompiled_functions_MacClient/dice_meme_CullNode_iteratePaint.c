/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullNode::iteratePaint
 * Entry: 005172f4
 * Naming: semantic
 */


/* dice::meme::CullNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::CullNode::iteratePaint
          (CullNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  double dVar1;
  EffectPipe *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  
  if (*(int **)(this + 4) != (int *)0x0) {
    local_34 = *(float *)(this + 0x14);
    if (local_34 < 1.0) {
      if (0.0 < local_34) {
        local_3c = 0;
        local_38 = *(undefined4 *)(param_5 + 8);
        local_34 = local_34 * *(float *)(param_5 + 0xc);
        local_30 = *(float *)(param_5 + 0x10);
        local_2c = *(undefined4 *)(param_5 + 0x14);
        local_28 = 1.0;
        local_40 = param_5;
        if ((*(int **)(this + 8) == (int *)0x0) ||
           (dVar1 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(), dVar1 != 0.0)) {
          local_30 = 1.0;
        }
        else {
          local_30 = -1.0;
        }
        (**(code **)(**(int **)(this + 4) + 0x58))
                  (*(int **)(this + 4),param_1,param_2,param_3,param_4,&local_40);
      }
    }
    else {
      (**(code **)(**(int **)(this + 4) + 0x58))();
    }
  }
  return;
}


