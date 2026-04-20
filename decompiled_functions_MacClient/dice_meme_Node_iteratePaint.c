/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::iteratePaint
 * Entry: 0051b3f0
 * Naming: semantic
 */


/* dice::meme::Node::iteratePaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::Node::iteratePaint
          (Node *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int *piVar1;
  
  (**(code **)(*(int *)this + 0x6c))();
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(piVar1,param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


