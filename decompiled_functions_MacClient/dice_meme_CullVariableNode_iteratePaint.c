/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableNode::iteratePaint
 * Entry: 00343430
 * Naming: semantic
 */


/* dice::meme::CullVariableNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::CullVariableNode::iteratePaint
          (CullVariableNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  double dVar1;
  double dVar2;
  
  if ((*(int *)(this + 8) != 0) && (*(int **)(this + 0xc) != (int *)0x0)) {
    dVar1 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    dVar2 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
    if (dVar2 != dVar1) {
      return;
    }
  }
  Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  return;
}


