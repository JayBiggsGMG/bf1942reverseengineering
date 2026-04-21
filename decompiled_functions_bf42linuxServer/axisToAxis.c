// Original: axisToAxis
// Cleaned: axisToAxis
// Address: 0x083F9520


/* dice::ref2::io::ControlMap::axisToAxis(dice::ref2::io::IAdvancedInputDevice*,
   dice::ref2::io::ControlMap::AxisMapping&) */

longdouble __thiscall
dice::ref2::io::ControlMap::axisToAxis
          (ControlMap *this,IAdvancedInputDevice *param_1,AxisMapping *param_2)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar2 = (longdouble)
          (**(code **)(*(int *)param_1 + 0x2c))(param_1,*(undefined4 *)(param_2 + 0xc),1);
  iVar1 = *(int *)(param_2 + 8);
  *(float *)(param_2 + 0x40) = (float)lVar2;
  if (iVar1 == 1) {
    lVar3 = (longdouble)0;
    if (lVar3 <= lVar2) {
      lVar3 = (longdouble)*(float *)(param_2 + 0x40);
    }
  }
  else {
    if ((iVar1 < 2) || (iVar1 != 2)) {
      return (longdouble)*(float *)(param_2 + 0x40);
    }
    lVar3 = (longdouble)0;
    if (lVar2 <= lVar3) {
      lVar3 = -(longdouble)*(float *)(param_2 + 0x40);
    }
  }
  *(float *)(param_2 + 0x40) = (float)lVar3;
  return lVar3;
}

