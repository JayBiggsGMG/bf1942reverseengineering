// Original: resolveAxisMapping
// Cleaned: resolveAxisMapping
// Address: 0x083F8F60


/* dice::ref2::io::ControlMap::resolveAxisMapping(dice::ref2::io::ControlMap::AxisMapping&, float)
    */

longdouble __thiscall
dice::ref2::io::ControlMap::resolveAxisMapping(ControlMap *this,AxisMapping *param_1,float param_2)

{
  undefined4 uVar1;
  IAdvancedInputDevice *pIVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  float local_170;
  
  local_170 = 0.0;
  pIVar2 = (IAdvancedInputDevice *)
           (**(code **)(*inputDeviceManager + 0x10))(inputDeviceManager,*(undefined4 *)param_1);
  if (pIVar2 == (IAdvancedInputDevice *)0x0) goto LAB_083f8fc7;
  uVar1 = *(undefined4 *)(param_1 + 4);
  switch(uVar1) {
  default:
    local_170 = 0.0;
    goto LAB_083f8fc7;
  case 1:
    lVar5 = (longdouble)axisToAxis(this,pIVar2,param_1);
    break;
  case 2:
  case 3:
    goto LAB_083f9001;
  case 4:
    lVar5 = (longdouble)povToAxis(this,pIVar2,param_1,param_2);
    break;
  case 5:
    iVar3 = (**(code **)(*inputDeviceManager + 0x10))
                      (inputDeviceManager,*(undefined4 *)(param_1 + 0x28),uVar1,uVar1);
    iVar4 = (**(code **)(*inputDeviceManager + 0x10))
                      (inputDeviceManager,*(undefined4 *)(param_1 + 0x2c));
    if ((iVar4 == 0) || (iVar3 == 0)) goto LAB_083f8fc7;
LAB_083f9001:
    lVar5 = (longdouble)buttonsToAxis(this,(IInputDevice *)pIVar2,param_1,param_2);
  }
  local_170 = (float)lVar5;
LAB_083f8fc7:
  if (param_1[0x4c] == (AxisMapping)0x0) {
    lVar5 = (longdouble)local_170;
  }
  else {
    lVar5 = -(longdouble)local_170;
  }
  return lVar5;
}

