/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventTimeoutActionNode::onUpdate
 * Entry: 00516f78
 * Naming: semantic
 */


/* dice::meme::CullEventTimeoutActionNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::CullEventTimeoutActionNode::onUpdate
          (CullEventTimeoutActionNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          float param_4)

{
  float fVar1;
  char cVar3;
  undefined8 uVar2;
  double dVar4;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  dVar4 = (double)param_4;
  cVar3 = ActionNode::onUpdate((ActionNode *)this,param_1,param_2,param_3,param_4);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    fVar1 = *(float *)(this + 0x10);
    *(float *)(this + 0x10) = (float)((double)fVar1 + dVar4);
    if (*(float *)(this + 0x14) <= (float)((double)fVar1 + dVar4)) {
      *(float *)(this + 0x10) = 0.0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0.0;
      local_44 = 0.0;
      local_40 = 0.0;
      (**(code **)(**(int **)(this + 8) + 0x44))
                (*(int **)(this + 8),param_1,param_3,param_2,&local_50);
    }
    uVar2 = 1;
  }
  return uVar2;
}


