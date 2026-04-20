/*
 * Program: Battlefield 1942
 * Function: dice::meme::CurserNode::iteratePaint
 * Entry: 00343868
 * Naming: semantic
 */


/* dice::meme::CurserNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::CurserNode::iteratePaint
          (CurserNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  Rectangle aRStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  if (*(int **)(this + 0x10) == (int *)0x0) {
    dVar2 = 1.0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 0x10) + 0x50))();
  }
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 == (int *)0x0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    dVar4 = 0.0;
  }
  else {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 == (int *)0x0) {
    dVar5 = 0.0;
  }
  else {
    dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  local_50 = (float)dVar2;
  local_54 = *(float *)(param_3 + 0xc) +
             (float)(dVar5 * (double)*(float *)(param_3 + 0x14) - (double)(float)(dVar3 * 0.5));
  local_58 = *(float *)(param_3 + 8) +
             (float)(dVar4 * (double)*(float *)(param_3 + 0x10) - (double)(float)(dVar2 * 0.5));
  local_4c = (float)dVar3;
  local_48 = 0.0;
  Node::iteratePaint((Node *)this,param_1,param_2,aRStack_60,param_4,param_5);
  return;
}


