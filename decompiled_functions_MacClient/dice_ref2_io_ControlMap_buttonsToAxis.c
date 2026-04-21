/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::buttonsToAxis
 * Entry: 0029f91c
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::buttonsToAxis(dice::ref2::io::IInputDevice*,
   dice::ref2::io::ControlMap::AxisMapping&, float) */

double __thiscall
dice::ref2::io::ControlMap::buttonsToAxis
          (ControlMap *this,IInputDevice *param_1,AxisMapping *param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar5;
  char cVar6;
  int iVar4;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = (double)param_3;
  if (*(int *)(param_2 + 4) == 5) {
    piVar2 = (int *)(**(code **)(*inputDeviceManager + 0x10))
                              (inputDeviceManager,*(undefined4 *)(param_2 + 0x28));
    piVar3 = (int *)(**(code **)(*inputDeviceManager + 0x10))
                              (inputDeviceManager,*(undefined4 *)(param_2 + 0x2c));
    if (*(int *)(param_2 + 0x28) == 2) {
      cVar5 = (**(code **)(*piVar2 + 0x28))(piVar2,*(uint *)(param_2 + 0x38) & 0xff);
    }
    else {
      cVar5 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 0x30));
    }
    if (*(int *)(param_2 + 0x2c) == 2) {
      cVar6 = (**(code **)(*piVar3 + 0x28))(piVar3,*(uint *)(param_2 + 0x34) & 0xff);
    }
    else {
      cVar6 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 0x3c));
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar4 == 3) {
      cVar5 = (**(code **)(*(int *)param_1 + 0x28))(param_1,*(uint *)(param_2 + 0x18) & 0xff);
      cVar6 = (**(code **)(*(int *)param_1 + 0x28))(param_1,*(uint *)(param_2 + 0x1c) & 0xff);
    }
    else {
      cVar5 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 0x10));
      cVar6 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 0x14));
    }
  }
  if (cVar5 == '\0') {
    if (cVar6 == '\0') {
      dVar9 = (double)*(float *)(param_2 + 0x40);
      dVar8 = (double)_fabs(dVar9);
      dVar7 = (double)((float)dVar8 - (float)(dVar7 / (double)*(float *)(this + 0x34)));
      if (dVar7 < 0.0) {
        dVar7 = 0.0;
      }
      dVar8 = 0.0;
      if (dVar9 <= 0.0) {
        if (dVar9 < 0.0) {
          dVar8 = -1.0;
        }
      }
      else {
        dVar8 = 1.0;
      }
      *(float *)(param_2 + 0x40) = (float)(dVar8 * dVar7);
    }
    else {
      fVar1 = *(float *)(param_2 + 0x40) - (float)(dVar7 / (double)*(float *)(this + 0x30));
      *(float *)(param_2 + 0x40) = fVar1;
      if (fVar1 < -1.0) {
        *(float *)(param_2 + 0x40) = -1.0;
      }
    }
  }
  else {
    fVar1 = *(float *)(param_2 + 0x40) + (float)(dVar7 / (double)*(float *)(this + 0x30));
    *(float *)(param_2 + 0x40) = fVar1;
    if (1.0 < fVar1) {
      *(float *)(param_2 + 0x40) = 1.0;
    }
  }
  return (double)*(float *)(param_2 + 0x40);
}


