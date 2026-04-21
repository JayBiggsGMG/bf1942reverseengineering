/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::axisToAxis
 * Entry: 00854144
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::axisToAxis(dice::ref2::io::IAdvancedInputDevice*,
   dice::ref2::io::ControlMap::AxisMapping&) */

double __thiscall
dice::ref2::io::ControlMap::axisToAxis
          (ControlMap *this,IAdvancedInputDevice *param_1,AxisMapping *param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)(**(code **)(*(int *)param_1 + 0x2c))(param_1,*(undefined4 *)(param_2 + 0xc),1);
  *(float *)(param_2 + 0x40) = (float)dVar3;
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 1) {
    fVar1 = *(float *)(param_2 + 0x40);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    dVar3 = (double)fVar1;
    *(float *)(param_2 + 0x40) = fVar1;
  }
  else if ((iVar2 < 1) || (2 < iVar2)) {
    dVar3 = (double)*(float *)(param_2 + 0x40);
  }
  else {
    fVar1 = 0.0;
    if (*(float *)(param_2 + 0x40) <= 0.0) {
      fVar1 = -*(float *)(param_2 + 0x40);
    }
    *(float *)(param_2 + 0x40) = fVar1;
    dVar3 = (double)fVar1;
  }
  return dVar3;
}


