/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariableTimeoutActionNode::onUpdate
 * Entry: 00607cc8
 * Naming: semantic
 */


/* dice::meme::BfVariableTimeoutActionNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfVariableTimeoutActionNode::onUpdate
          (BfVariableTimeoutActionNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          float param_4)

{
  undefined8 uVar1;
  double dVar2;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  if (*(int *)(this + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_4;
    dVar2 = (double)(**(code **)(**(int **)(this + 0x10) + 0x50))();
    if (dVar2 <= (double)*(float *)(this + 0xc)) {
      *(float *)(this + 0xc) = 0.0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      (**(code **)(**(int **)(this + 8) + 0x44))
                (*(int **)(this + 8),param_1,param_3,param_2,&local_40);
    }
    uVar1 = 1;
  }
  return uVar1;
}


