/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipNode::iteratePaint
 * Entry: 00517178
 * Naming: semantic
 */


/* dice::meme::ClipNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void dice::meme::ClipNode::iteratePaint
               (System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
               EffectPipe *param_5)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_3,param_4,param_4);
  }
  return;
}


