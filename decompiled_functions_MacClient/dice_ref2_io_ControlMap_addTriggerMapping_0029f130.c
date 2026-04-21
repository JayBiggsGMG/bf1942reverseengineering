/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addTriggerMapping
 * Entry: 0029f130
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addTriggerMapping(int, int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, __bool8, float, float) */

undefined8 __thiscall
dice::ref2::io::ControlMap::addTriggerMapping
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = addTriggerMapping(param_3,1,param_4,param_6,param_7,param_8);
  cVar3 = addTriggerMapping(param_2,param_3,2,param_5,param_6,param_7,param_8);
  uVar1 = 0;
  if ((cVar2 != '\0') && (cVar3 != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


