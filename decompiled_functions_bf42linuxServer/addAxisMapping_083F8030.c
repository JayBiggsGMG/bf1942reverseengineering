// Original: addAxisMapping
// Cleaned: addAxisMapping
// Address: 0x083F8030


/* dice::ref2::io::ControlMap::addAxisMapping(int, int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, bool, bool) */

undefined4 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar1 = addAxisMapping(this,1,param_1,param_4,param_5,param_6,param_7);
  cVar2 = addAxisMapping(this,2,param_2,param_4,param_5,param_6,param_7);
  uVar3 = 0;
  if ((cVar1 != '\0') && (cVar2 != '\0')) {
    uVar3 = 1;
  }
  return uVar3;
}

