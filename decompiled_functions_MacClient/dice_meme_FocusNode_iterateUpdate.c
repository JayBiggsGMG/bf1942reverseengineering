/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusNode::iterateUpdate
 * Entry: 0051a508
 * Naming: semantic
 */


/* dice::meme::FocusNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void __thiscall
dice::meme::FocusNode::iterateUpdate
          (FocusNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = (double)param_4;
  pfVar2 = (float *)System::pointerPosition(param_1);
  piVar1 = *(int **)(this + 8);
  dVar5 = (double)*pfVar2;
  dVar6 = (double)pfVar2[1];
  if (piVar1 != (int *)0x0) {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    *pfVar2 = (float)dVar4;
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
    pfVar2[1] = (float)dVar4;
  }
  Node::iterateUpdate((Node *)this,param_1,param_2,param_3,(float)dVar3);
  *pfVar2 = (float)dVar5;
  pfVar2[1] = (float)dVar6;
  return;
}


