/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusNode::iteratePaint
 * Entry: 0051a434
 * Naming: semantic
 */


/* dice::meme::FocusNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::FocusNode::iteratePaint
          (FocusNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int *piVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  pfVar2 = (float *)System::pointerPosition(param_1);
  piVar1 = *(int **)(this + 8);
  dVar4 = (double)*pfVar2;
  dVar5 = (double)pfVar2[1];
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    *pfVar2 = (float)dVar3;
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    pfVar2[1] = (float)dVar3;
  }
  Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  *pfVar2 = (float)dVar4;
  pfVar2[1] = (float)dVar5;
  return;
}


