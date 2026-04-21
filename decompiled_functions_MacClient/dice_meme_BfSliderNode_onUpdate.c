/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSliderNode::onUpdate
 * Entry: 006034f8
 * Naming: semantic
 */


/* dice::meme::BfSliderNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfSliderNode::onUpdate
          (BfSliderNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar7;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar8 = (double)param_4;
  if (*(int *)(this + 0x40) != 0) {
    cVar7 = Mode::isLockedFocus(param_2,param_1);
    if (cVar7 == '\0') {
      alignValue(this,param_1,(Coordinate2 *)(param_3 + 0x10));
    }
    else {
      pfVar4 = (float *)System::pointerPosition(param_1);
      fVar1 = *pfVar4;
      fVar2 = *(float *)(param_3 + 8);
      if ((fVar2 <= fVar1) &&
         (fVar3 = fVar2 + *(float *)(param_3 + 0x10), fVar2 = fVar1, fVar3 < fVar1)) {
        fVar2 = fVar3;
      }
      dVar10 = (double)(fVar2 - *(float *)(param_3 + 8));
      dVar9 = (double)sliderWidth(this,(Coordinate2 *)(param_3 + 0x10));
      *(float *)(this + 0x30) = (float)(dVar10 - (double)*(float *)(this + 0x2c));
      if ((float)(dVar10 - (double)*(float *)(this + 0x2c)) < 0.0) {
        *(float *)(this + 0x30) = 0.0;
      }
      if ((float)((double)*(float *)(param_3 + 0x10) - dVar9) <= *(float *)(this + 0x30)) {
        *(float *)(this + 0x30) = (float)((double)*(float *)(param_3 + 0x10) - dVar9);
      }
      (**(code **)(**(int **)(this + 0x40) + 0x4c))
                ((double)(*(float *)(this + 0x34) +
                         *(float *)(this + 0x30) /
                         ((float)((double)*(float *)(param_3 + 0x10) - dVar9) /
                         (*(float *)(this + 0x38) - *(float *)(this + 0x34)))),
                 *(int **)(this + 0x40),param_1);
    }
    dVar9 = (double)(**(code **)(**(int **)(this + 0x40) + 0x50))(*(int **)(this + 0x40),param_1);
    if ((double)*(float *)(this + 0x38) < dVar9) {
      dVar9 = (double)*(float *)(this + 0x38);
    }
    if (dVar9 < (double)*(float *)(this + 0x34)) {
      dVar9 = (double)*(float *)(this + 0x34);
    }
    (**(code **)(**(int **)(this + 0x40) + 0x4c))(dVar9,*(int **)(this + 0x40),param_1);
    cVar7 = Mode::isLockedFocus(param_2,param_1);
    if ((cVar7 != '\0') &&
       (fVar1 = *(float *)(this + 0x50), *(float *)(this + 0x50) = (float)((double)fVar1 + dVar8),
       0.25 < (float)((double)fVar1 + dVar8))) {
      piVar5 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                                (ref2::io::inputDeviceManager,1);
      if ((piVar5 != (int *)0x0) &&
         ((cVar7 = (**(code **)(*piVar5 + 0x4c))(piVar5,1), cVar7 == '\0' &&
          (iVar6 = System::focusLockCount(param_1), 0 < iVar6)))) {
        (**(code **)(*(int *)this + 0x80))(this,param_1,param_3,param_2,1,1);
      }
      *(float *)(this + 0x50) = 0.0;
    }
  }
  return 1;
}


