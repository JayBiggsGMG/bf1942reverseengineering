/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::buttonsToTrigger
 * Entry: 0029fba4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::buttonsToTrigger(dice::ref2::io::IInputDevice*,
   dice::ref2::io::ControlMap::TriggerMapping&, float) */

undefined8 __thiscall
dice::ref2::io::ControlMap::buttonsToTrigger
          (ControlMap *this,IInputDevice *param_1,TriggerMapping *param_2,float param_3)

{
  int iVar2;
  undefined8 uVar1;
  char cVar3;
  double dVar4;
  
  dVar4 = (double)param_3;
  if (*(float *)(param_2 + 0x24) == 0.0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar2 == 3) {
      uVar1 = (**(code **)(*(int *)param_1 + 0x28))(param_1,*(uint *)(param_2 + 0xc) & 0xff);
      return uVar1;
    }
    uVar1 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 8));
    return uVar1;
  }
  if (*(float *)(param_2 + 0x24) != 10000.0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar2 == 3) {
      cVar3 = (**(code **)(*(int *)param_1 + 0x28))(param_1,*(uint *)(param_2 + 0xc) & 0xff);
      if ((cVar3 == '\0') ||
         ((0.0 < *(double *)(param_2 + 0x1c) &&
          (cVar3 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,*(uint *)(param_2 + 0xc) & 0xff),
          cVar3 == '\0')))) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        *(double *)(param_2 + 0x1c) = (double)*(float *)(param_2 + 0x24);
      }
    }
    else {
      cVar3 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 8));
      if ((cVar3 == '\0') ||
         ((0.0 < *(double *)(param_2 + 0x1c) &&
          (cVar3 = (**(code **)(*(int *)param_1 + 0x50))(param_1,*(undefined4 *)(param_2 + 8)),
          cVar3 == '\0')))) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        *(double *)(param_2 + 0x1c) = (double)*(float *)(param_2 + 0x24);
      }
    }
    *(double *)(param_2 + 0x1c) = *(double *)(param_2 + 0x1c) - dVar4;
    return uVar1;
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  if (iVar2 == 3) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,*(uint *)(param_2 + 0xc) & 0xff);
    return uVar1;
  }
  uVar1 = (**(code **)(*(int *)param_1 + 0x50))(param_1,*(undefined4 *)(param_2 + 8));
  return uVar1;
}


