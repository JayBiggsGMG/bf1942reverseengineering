/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSineAction::onEvent
 * Entry: 0050ba40
 * Naming: semantic
 */


/* dice::meme::SetVariableSineAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::SetVariableSineAction::onEvent
          (SetVariableSineAction *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  piVar1 = *(int **)(this + 4);
  if (((piVar1 != (int *)0x0) && (*(int *)(this + 8) != 0)) && (*(int *)param_4 == 0x16)) {
    dVar5 = (double)*(float *)(param_4 + 8);
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1,param_2,param_3);
    dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))(*(int **)(this + 8),param_1);
    if (dVar3 <= dVar2) {
      if (dVar3 < dVar2) {
        if (*(float *)(this + 0x10) <= (float)(dVar2 - dVar3)) {
          dVar2 = dVar5 * (double)*(float *)(this + 0xc) - dVar2;
        }
        else {
          dVar4 = (double)_cos(-(double)(((float)(dVar2 - dVar3) / *(float *)(this + 0x10)) * 3.1415
                                         * 0.5 - 1.57075));
          dVar2 = (double)*(float *)(this + 0xc) * (double)(float)(dVar5 * (double)(float)dVar4) -
                  dVar2;
        }
        dVar5 = -(double)(float)dVar2;
        if (-(double)(float)dVar2 < dVar3) {
          dVar5 = dVar3;
        }
        (**(code **)(**(int **)(this + 4) + 0x4c))(dVar5,*(int **)(this + 4),param_1);
      }
    }
    else {
      if (*(float *)(this + 0x10) <= (float)(dVar3 - dVar2)) {
        dVar2 = dVar5 * (double)*(float *)(this + 0xc) + dVar2;
      }
      else {
        dVar4 = (double)_cos(-(double)(((float)(dVar3 - dVar2) / *(float *)(this + 0x10)) * 3.1415 *
                                       0.5 - 1.57075));
        dVar2 = (double)*(float *)(this + 0xc) * (double)(float)(dVar5 * (double)(float)dVar4) +
                dVar2;
      }
      dVar5 = (double)(float)dVar2;
      if (dVar3 < (double)(float)dVar2) {
        dVar5 = dVar3;
      }
      (**(code **)(**(int **)(this + 4) + 0x4c))(dVar5,*(int **)(this + 4),param_1);
    }
  }
  return 0;
}


