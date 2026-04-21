/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::resolveTriggerMapping
 * Entry: 0029f840
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::resolveTriggerMapping(dice::ref2::io::ControlMap::TriggerMapping&,
   float) */

undefined8 __thiscall
dice::ref2::io::ControlMap::resolveTriggerMapping
          (ControlMap *this,TriggerMapping *param_1,float param_2)

{
  int iVar1;
  IInputDevice *pIVar3;
  undefined8 uVar2;
  TriggerMapping *pTVar4;
  double dVar5;
  
  dVar5 = (double)param_2;
  pIVar3 = (IInputDevice *)
           (**(code **)(*inputDeviceManager + 0x10))(inputDeviceManager,*(undefined4 *)param_1);
  if (pIVar3 != (IInputDevice *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 1) {
      pTVar4 = (TriggerMapping *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,0x5c6228fe);
      uVar2 = axisToTrigger((IAdvancedInputDevice *)this,pTVar4,(float)dVar5);
      return uVar2;
    }
    if ((0 < iVar1) && (iVar1 < 4)) {
      uVar2 = buttonsToTrigger(this,pIVar3,param_1,(float)dVar5);
      return uVar2;
    }
  }
  return 0;
}


