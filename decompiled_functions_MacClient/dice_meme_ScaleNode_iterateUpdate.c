/*
 * Program: Battlefield 1942
 * Function: dice::meme::ScaleNode::iterateUpdate
 * Entry: 00344828
 * Naming: semantic
 */


/* dice::meme::ScaleNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void __thiscall
dice::meme::ScaleNode::iterateUpdate
          (ScaleNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  Rectangle aRStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  dVar2 = (double)param_4;
  if (*(int **)(this + 8) == (int *)0x0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 == (int *)0x0) {
    dVar4 = 1.0;
  }
  else {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  local_3c = (float)(dVar4 * (double)*(float *)(param_3 + 0x14));
  local_40 = (float)(dVar3 * (double)*(float *)(param_3 + 0x10));
  local_44 = *(undefined4 *)(param_3 + 0xc);
  local_48 = *(undefined4 *)(param_3 + 8);
  local_38 = 0.0;
  Node::iterateUpdate((Node *)this,param_1,param_2,aRStack_50,(float)dVar2);
  return;
}


