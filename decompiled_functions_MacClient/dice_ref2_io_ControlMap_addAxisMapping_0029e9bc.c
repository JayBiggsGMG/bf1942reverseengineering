/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addAxisMapping
 * Entry: 0029e9bc
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addAxisMapping(int, int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, __bool8, __bool8) */

undefined8 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = addAxisMapping(_param_1,1,param_2,param_4,param_5,param_6,param_7);
  cVar3 = addAxisMapping(_param_1,2,param_3,param_4,param_5,param_6,param_7);
  uVar1 = 0;
  if ((cVar2 != '\0') && (cVar3 != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


