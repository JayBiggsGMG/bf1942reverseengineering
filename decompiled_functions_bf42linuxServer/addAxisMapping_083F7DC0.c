// Original: addAxisMapping
// Cleaned: addAxisMapping
// Address: 0x083F7DC0


/* dice::ref2::io::ControlMap::addAxisMapping(int, int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDevicePOVs, bool, bool, bool) */

undefined4 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar1 = addAxisMapping(this,param_1,param_4,param_5,1,param_8,0);
  cVar2 = addAxisMapping(this,param_2,param_4,param_5,0,param_8,0);
  uVar3 = 0;
  if ((cVar1 != '\0') && (cVar2 != '\0')) {
    uVar3 = 1;
  }
  return uVar3;
}

