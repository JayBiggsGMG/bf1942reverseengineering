/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::onButtonPress
 * Entry: 006044c4
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8 __thiscall
dice::meme::BfFixedSliderNode::onButtonPress
          (BfFixedSliderNode *this,System *param_1,Rectangle *param_2,Mode *param_3,int param_4,
          int param_5,int param_6)

{
  float fVar1;
  char cVar4;
  undefined8 uVar2;
  float *pfVar3;
  double dVar5;
  double dVar6;
  
  cVar4 = Mode::isLockedFocus(param_3,param_1);
  if (cVar4 == '\0') {
    if ((param_4 == 1) && (param_6 == 1)) {
      System::increaseLockCount(param_1);
      pfVar3 = (float *)System::pointerPosition(param_1);
      dVar6 = (double)(*pfVar3 - *(float *)(param_2 + 8));
      *(float *)(this + 0x2c) = (float)(dVar6 - (double)*(float *)(this + 0x30));
      dVar5 = (double)sliderWidth(this,(Coordinate2 *)(param_2 + 0x10));
      while (*(float *)(this + 0x2c) < 0.0) {
        fVar1 = *(float *)(this + 0x30);
        *(float *)(this + 0x30) = (float)((double)fVar1 - dVar5);
        *(float *)(this + 0x2c) = (float)((double)*(float *)(this + 0x2c) + dVar5);
        if ((float)((double)fVar1 - dVar5) < 0.0) {
          *(float *)(this + 0x2c) = (float)dVar6;
          *(float *)(this + 0x30) = 0.0;
        }
      }
      while (dVar5 < (double)*(float *)(this + 0x2c)) {
        fVar1 = *(float *)(this + 0x30);
        *(float *)(this + 0x30) = (float)((double)fVar1 + dVar5);
        *(float *)(this + 0x2c) = (float)((double)*(float *)(this + 0x2c) - dVar5);
        if ((double)*(float *)(param_2 + 0x10) <=
            (double)(float)((double)(float)((double)fVar1 + dVar5) + dVar5)) {
          fVar1 = (float)((double)*(float *)(param_2 + 0x10) - dVar5);
          *(float *)(this + 0x30) = fVar1;
          *(float *)(this + 0x2c) = (float)(dVar6 - (double)fVar1);
        }
      }
      (**(code **)(*(int *)this + 0x68))(0,this,param_1,param_3,param_2);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


