/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::addAxisMapping
 * Entry: 0029e6b4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::addAxisMapping(int, int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDevicePOVs, __bool8, __bool8, __bool8) */

undefined8 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = addAxisMapping(_param_1,param_2,param_4,param_5,1,param_8,0);
  cVar3 = addAxisMapping(_param_1,param_3,param_4,param_5,0,param_8,0);
  uVar1 = 0;
  if ((cVar2 != '\0') && (cVar3 != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


