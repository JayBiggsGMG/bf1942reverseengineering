/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::povToAxis
 * Entry: 0029e744
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::povToAxis(dice::ref2::io::IAdvancedInputDevice*,
   dice::ref2::io::ControlMap::AxisMapping&, float) */

double __thiscall
dice::ref2::io::ControlMap::povToAxis
          (ControlMap *this,IAdvancedInputDevice *param_1,AxisMapping *param_2,float param_3)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar6 = (double)param_3;
  bVar4 = false;
  bVar2 = false;
  uVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1,*(undefined4 *)(param_2 + 0x20));
  if (uVar3 != 0xffffffff) {
    if (param_2[0x24] == (AxisMapping)0x0) {
      dVar5 = 1000.0;
      dVar7 = (double)(((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0
                               ) / 100.0) * 0.017453292);
      if ((dVar7 <= 1000.0) && (dVar5 = dVar7, dVar7 < -1000.0)) {
        dVar5 = -1000.0;
      }
      dVar5 = (double)_cos(dVar5);
      bVar4 = (float)dVar5 < -0.001;
      if (0.001 < (float)dVar5) {
        bVar2 = true;
      }
    }
    else {
      dVar5 = 1000.0;
      dVar7 = (double)(((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0
                               ) / 100.0) * 0.017453292);
      if ((dVar7 <= 1000.0) && (dVar5 = dVar7, dVar7 < -1000.0)) {
        dVar5 = -1000.0;
      }
      dVar5 = (double)_sin(dVar5);
      bVar4 = 0.001 < (float)dVar5;
      if ((float)dVar5 < -0.001) {
        bVar2 = true;
      }
    }
  }
  if (bVar4) {
    fVar1 = *(float *)(param_2 + 0x40) + (float)(dVar6 / (double)*(float *)(this + 0x30));
    *(float *)(param_2 + 0x40) = fVar1;
    if (1.0 < fVar1) {
      *(float *)(param_2 + 0x40) = 1.0;
    }
  }
  else if (bVar2) {
    fVar1 = *(float *)(param_2 + 0x40) - (float)(dVar6 / (double)*(float *)(this + 0x30));
    *(float *)(param_2 + 0x40) = fVar1;
    if (fVar1 < -1.0) {
      *(float *)(param_2 + 0x40) = -1.0;
    }
  }
  else {
    dVar7 = (double)*(float *)(param_2 + 0x40);
    dVar5 = (double)_fabs(dVar7);
    dVar6 = (double)((float)dVar5 - (float)(dVar6 / (double)*(float *)(this + 0x34)));
    if (dVar6 < 0.0) {
      dVar6 = 0.0;
    }
    dVar5 = 0.0;
    if (dVar7 <= 0.0) {
      if (dVar7 < 0.0) {
        dVar5 = -1.0;
      }
    }
    else {
      dVar5 = 1.0;
    }
    *(float *)(param_2 + 0x40) = (float)(dVar5 * dVar6);
  }
  return (double)*(float *)(param_2 + 0x40);
}


