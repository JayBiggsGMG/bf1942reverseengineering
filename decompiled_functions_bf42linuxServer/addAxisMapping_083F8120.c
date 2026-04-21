// Original: addAxisMapping
// Cleaned: addAxisMapping
// Address: 0x083F8120


/* dice::ref2::io::ControlMap::addAxisMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceKeys, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, bool) */

undefined1 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined1 uVar1;
  
  uVar1 = _addAxisMapping(this,param_1,param_5,param_6,param_3,param_4,param_7,1);
  return uVar1;
}

