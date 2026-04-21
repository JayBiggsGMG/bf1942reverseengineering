/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::onUpdate
 * Entry: 0051e0b4
 * Naming: semantic
 */


/* dice::meme::SliderNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

undefined8
dice::meme::SliderNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar5;
  float *pfVar4;
  int in_r6;
  double dVar6;
  double dVar7;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    cVar5 = Mode::isLockedFocus((Mode *)param_3,(System *)param_2);
    if (cVar5 == '\0') {
      alignValue((SliderNode *)param_1,(System *)param_2,(Coordinate2 *)(in_r6 + 0x10));
    }
    else {
      pfVar4 = (float *)System::pointerPosition((System *)param_2);
      fVar1 = *pfVar4;
      fVar2 = *(float *)(in_r6 + 8);
      if ((fVar2 <= fVar1) &&
         (fVar3 = fVar2 + *(float *)(in_r6 + 0x10), fVar2 = fVar1, fVar3 < fVar1)) {
        fVar2 = fVar3;
      }
      dVar7 = (double)(fVar2 - *(float *)(in_r6 + 8));
      dVar6 = (double)sliderWidth((SliderNode *)param_1,(Coordinate2 *)(in_r6 + 0x10));
      *(float *)(param_1 + 0xc) = (float)(dVar7 - (double)*(float *)(param_1 + 8));
      if ((float)(dVar7 - (double)*(float *)(param_1 + 8)) < 0.0) {
        *(float *)(param_1 + 0xc) = 0.0;
      }
      fVar1 = (float)((double)*(float *)(in_r6 + 0x10) - dVar6);
      if (fVar1 <= *(float *)(param_1 + 0xc)) {
        *(float *)(param_1 + 0xc) = fVar1;
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))
                ((double)(*(float *)(param_1 + 0x10) +
                         *(float *)(param_1 + 0xc) /
                         ((float)((double)*(float *)(in_r6 + 0x10) - dVar6) /
                         (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10)))),
                 *(int **)(param_1 + 0x1c),param_2);
    }
  }
  return 1;
}


