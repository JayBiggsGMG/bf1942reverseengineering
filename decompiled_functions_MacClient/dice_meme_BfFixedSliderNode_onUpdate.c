/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::onUpdate
 * Entry: 006041ec
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfFixedSliderNode::onUpdate
          (BfFixedSliderNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar8;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = (double)param_4;
  if (*(int *)(this + 0x44) != 0) {
    cVar8 = Mode::isLockedFocus(param_2,param_1);
    if (cVar8 == '\0') {
      alignValue(this,param_1,(Coordinate2 *)(param_3 + 0x10));
    }
    else {
      pfVar5 = (float *)System::pointerPosition(param_1);
      fVar1 = *pfVar5;
      fVar2 = *(float *)(param_3 + 8);
      if ((fVar2 <= fVar1) &&
         (fVar3 = fVar2 + *(float *)(param_3 + 0x10), fVar2 = fVar1, fVar3 < fVar1)) {
        fVar2 = fVar3;
      }
      dVar11 = (double)(fVar2 - *(float *)(param_3 + 8));
      dVar10 = (double)sliderWidth(this,(Coordinate2 *)(param_3 + 0x10));
      *(float *)(this + 0x30) = (float)(dVar11 - (double)*(float *)(this + 0x2c));
      if ((float)(dVar11 - (double)*(float *)(this + 0x2c)) < 0.0) {
        *(float *)(this + 0x30) = 0.0;
      }
      if ((float)((double)*(float *)(param_3 + 0x10) - dVar10) <= *(float *)(this + 0x30)) {
        *(float *)(this + 0x30) = (float)((double)*(float *)(param_3 + 0x10) - dVar10);
      }
      (**(code **)(**(int **)(this + 0x44) + 0x4c))
                ((double)(*(float *)(this + 0x34) +
                         *(float *)(this + 0x30) /
                         ((float)((double)*(float *)(param_3 + 0x10) - dVar10) /
                         (*(float *)(this + 0x38) - *(float *)(this + 0x34)))),
                 *(int **)(this + 0x44),param_1);
      dVar10 = (double)(**(code **)(**(int **)(this + 0x44) + 0x50))(*(int **)(this + 0x44),param_1)
      ;
      uVar4 = 0;
      for (; 0.0 < dVar10; dVar10 = (double)(float)(dVar10 - (double)*(float *)(this + 0x40))) {
        uVar4 = uVar4 + 1;
      }
      (**(code **)(**(int **)(this + 0x44) + 0x4c))
                ((double)((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                 4503601774854144.0) * *(float *)(this + 0x40)),
                 *(int **)(this + 0x44),param_1);
    }
    dVar10 = (double)(**(code **)(**(int **)(this + 0x44) + 0x50))(*(int **)(this + 0x44),param_1);
    if ((double)*(float *)(this + 0x38) < dVar10) {
      dVar10 = (double)*(float *)(this + 0x38);
    }
    if (dVar10 < (double)*(float *)(this + 0x34)) {
      dVar10 = (double)*(float *)(this + 0x34);
    }
    (**(code **)(**(int **)(this + 0x44) + 0x4c))(dVar10,*(int **)(this + 0x44),param_1);
    cVar8 = Mode::isLockedFocus(param_2,param_1);
    if ((cVar8 != '\0') &&
       (fVar1 = *(float *)(this + 0x54), *(float *)(this + 0x54) = (float)((double)fVar1 + dVar9),
       0.25 < (float)((double)fVar1 + dVar9))) {
      piVar6 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                                (ref2::io::inputDeviceManager,1);
      if ((piVar6 != (int *)0x0) &&
         ((cVar8 = (**(code **)(*piVar6 + 0x4c))(piVar6,1), cVar8 == '\0' &&
          (iVar7 = System::focusLockCount(param_1), 0 < iVar7)))) {
        (**(code **)(*(int *)this + 0x80))(this,param_1,param_3,param_2,1,1);
      }
      *(float *)(this + 0x54) = 0.0;
    }
  }
  return 1;
}


