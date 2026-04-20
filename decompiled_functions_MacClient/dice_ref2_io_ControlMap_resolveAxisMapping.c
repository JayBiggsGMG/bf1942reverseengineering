/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::resolveAxisMapping
 * Entry: 0029f6e8
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::resolveAxisMapping(dice::ref2::io::ControlMap::AxisMapping&, float)
    */

double __thiscall
dice::ref2::io::ControlMap::resolveAxisMapping(ControlMap *this,AxisMapping *param_1,float param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  IAdvancedInputDevice *pIVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_2;
  lVar1 = (**(code **)(*inputDeviceManager + 0x10))(inputDeviceManager,*(undefined4 *)param_1);
  dVar6 = 0.0;
  if (lVar1 == 0) goto LAB_0029f80c;
  iVar2 = *(int *)(param_1 + 4);
  pIVar4 = (IAdvancedInputDevice *)lVar1;
  if (iVar2 == 4) {
    dVar6 = (double)povToAxis(this,pIVar4,param_1,(float)dVar5);
    goto LAB_0029f80c;
  }
  if (iVar2 < 4) {
    if (iVar2 == 1) {
      dVar6 = (double)axisToAxis(this,pIVar4,param_1);
      goto LAB_0029f80c;
    }
    if (0 < iVar2) goto LAB_0029f7cc;
  }
  else if (iVar2 < 6) {
    iVar2 = (**(code **)(*inputDeviceManager + 0x10))
                      (inputDeviceManager,*(undefined4 *)(param_1 + 0x28));
    iVar3 = (**(code **)(*inputDeviceManager + 0x10))
                      (inputDeviceManager,*(undefined4 *)(param_1 + 0x2c));
    if ((iVar3 == 0) || (iVar2 == 0)) goto LAB_0029f80c;
LAB_0029f7cc:
    dVar6 = (double)buttonsToAxis(this,(IInputDevice *)pIVar4,param_1,(float)dVar5);
    goto LAB_0029f80c;
  }
  dVar6 = 0.0;
LAB_0029f80c:
  if (param_1[0x4c] != (AxisMapping)0x0) {
    dVar6 = -dVar6;
  }
  return dVar6;
}


