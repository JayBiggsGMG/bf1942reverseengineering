/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addAxisMapping
 * Entry: 0029eab8
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addAxisMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceKeys, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, __bool8) */

void __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  _addAxisMapping(_param_1,param_2,param_5,param_6,param_3,param_4,param_7,1);
  return;
}


