/*
 * Program: Battlefield 1942
 * Function: dice::meme::TimeoutActionNode::onUpdate
 * Entry: 0051636c
 * Naming: semantic
 */


/* dice::meme::TimeoutActionNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::TimeoutActionNode::onUpdate
          (TimeoutActionNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = *(float *)(this + 0xc);
  *(float *)(this + 0xc) = fVar1 + param_4;
  if (*(float *)(this + 0x10) <= fVar1 + param_4) {
    *(float *)(this + 0xc) = 0.0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    piVar2 = *(int **)(this + 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x44))(piVar2,param_1,param_3,param_2,&local_20);
    }
  }
  return 1;
}


