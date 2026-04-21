// Original: addAxisMapping
// Cleaned: addAxisMapping
// Address: 0x083F80A0


/* dice::ref2::io::ControlMap::addAxisMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, bool, bool) */

undefined1 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined1 param_5,undefined1 param_6)

{
  undefined1 uVar1;
  
  uVar1 = addAxisMapping(this,0,param_1,param_3,param_4,param_5,param_6);
  return uVar1;
}

