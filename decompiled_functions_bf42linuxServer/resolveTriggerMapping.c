// Original: resolveTriggerMapping
// Cleaned: resolveTriggerMapping
// Address: 0x083F9080


/* dice::ref2::io::ControlMap::resolveTriggerMapping(dice::ref2::io::ControlMap::TriggerMapping&,
   float) */

undefined1 __thiscall
dice::ref2::io::ControlMap::resolveTriggerMapping
          (ControlMap *this,TriggerMapping *param_1,float param_2)

{
  int iVar1;
  undefined1 uVar2;
  IInputDevice *pIVar3;
  TriggerMapping *pTVar4;
  
  pIVar3 = (IInputDevice *)
           (**(code **)(*inputDeviceManager + 0x10))(inputDeviceManager,*(undefined4 *)param_1);
  if (pIVar3 != (IInputDevice *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 1) {
      pTVar4 = (TriggerMapping *)
               (**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_IAdvancedInputDevice,1,1);
      uVar2 = axisToTrigger((IAdvancedInputDevice *)this,pTVar4,(float)param_1);
      return uVar2;
    }
    if ((0 < iVar1) && (iVar1 < 4)) {
      uVar2 = buttonsToTrigger(this,pIVar3,param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}

