/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusNode::iterateIterator
 * Entry: 0051a368
 * Naming: semantic
 */


/* dice::meme::FocusNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::FocusNode::iterateIterator
          (FocusNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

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
  Node::iterateIterator((Node *)this,param_1,param_2,param_3,param_4);
  *pfVar2 = (float)dVar4;
  pfVar2[1] = (float)dVar5;
  return;
}


