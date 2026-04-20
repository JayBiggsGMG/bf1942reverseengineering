/*
 * Program: Battlefield 1942
 * Function: dice::meme::CurserNode::iterateUpdate
 * Entry: 003439e4
 * Naming: semantic
 */


/* dice::meme::CurserNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void dice::meme::CurserNode::iterateUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  Node *this;
  longlong lVar2;
  int in_r6;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  Rectangle aRStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  lVar2 = (longlong)(int)param_2;
  this = (Node *)FUN_007a44cc((double)param_4,param_1);
  dVar7 = extraout_f1;
  if (*(int **)(this + 0x10) == (int *)0x0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)(**(code **)(**(int **)(this + 0x10) + 0x50))();
  }
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 == (int *)0x0) {
    dVar4 = 1.0;
  }
  else {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,lVar2);
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    dVar5 = 0.0;
  }
  else {
    dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,lVar2);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 == (int *)0x0) {
    dVar6 = 0.0;
  }
  else {
    dVar6 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,lVar2);
  }
  local_54 = *(float *)(in_r6 + 0xc) +
             (float)(dVar6 * (double)*(float *)(in_r6 + 0x14) - (double)(float)(dVar4 * 0.5));
  local_58 = *(float *)(in_r6 + 8) +
             (float)(dVar5 * (double)*(float *)(in_r6 + 0x10) - (double)(float)(dVar3 * 0.5));
  local_50 = (float)dVar3;
  local_4c = (float)dVar4;
  local_48 = 0.0;
  Node::iterateUpdate(this,(System *)lVar2,(Mode *)param_3,aRStack_60,(float)dVar7);
  FUN_007a4518();
  return;
}


