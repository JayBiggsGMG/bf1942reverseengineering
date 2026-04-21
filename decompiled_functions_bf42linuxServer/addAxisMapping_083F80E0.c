// Original: addAxisMapping
// Cleaned: addAxisMapping
// Address: 0x083F80E0


/* dice::ref2::io::ControlMap::addAxisMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceKeys, bool) */

undefined1 __regparm1
dice::ref2::io::ControlMap::addAxisMapping
          (undefined4 param_1,ControlMap *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  undefined1 uVar1;
  
  uVar1 = _addAxisMapping(param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_1,param_1)
  ;
  return uVar1;
}

