/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitNode::iterateUpdate
 * Entry: 0051e810
 * Naming: semantic
 */


/* dice::meme::SplitNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::SplitNode::iterateUpdate
          (SplitNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  char cVar2;
  undefined8 uVar1;
  double dVar3;
  
  dVar3 = (double)param_4;
  if ((*(int **)(this + 8) == (int *)0x0) ||
     (cVar2 = (**(code **)(**(int **)(this + 8) + 0x5c))(), cVar2 != '\0')) {
    uVar1 = Node::iterateUpdate((Node *)this,param_1,param_2,param_3,(float)dVar3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


