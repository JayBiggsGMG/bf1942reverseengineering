/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullNode::iterateUpdate
 * Entry: 00517424
 * Naming: semantic
 */


/* dice::meme::CullNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::CullNode::iterateUpdate
          (CullNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)param_4;
  if (*(int *)(this + 4) != 0) {
    if ((*(int **)(this + 8) == (int *)0x0) ||
       (dVar4 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(), dVar4 != 0.0)) {
      if (*(float *)(this + 0x14) < 1.0) {
        if ((double)*(float *)(this + 0xc) == 0.0) {
          *(float *)(this + 0x14) = 1.0;
        }
        else {
          fVar1 = *(float *)(this + 0x14) + (float)(dVar3 / (double)*(float *)(this + 0xc));
          *(float *)(this + 0x14) = fVar1;
          if (1.0 < fVar1) {
            *(float *)(this + 0x14) = 1.0;
          }
        }
      }
    }
    else if (0.0 < *(float *)(this + 0x14)) {
      if ((double)*(float *)(this + 0x10) == 0.0) {
        *(float *)(this + 0x14) = 0.0;
      }
      else {
        fVar1 = *(float *)(this + 0x14) - (float)(dVar3 / (double)*(float *)(this + 0x10));
        *(float *)(this + 0x14) = fVar1;
        if (fVar1 < 0.0) {
          *(float *)(this + 0x14) = 0.0;
        }
      }
    }
    if (*(float *)(this + 0x14) == 0.0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(**(int **)(this + 4) + 0x5c))
                        (dVar3,*(int **)(this + 4),param_1,param_2,param_3);
    }
    return uVar2;
  }
  return 1;
}


