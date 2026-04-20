/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::getInputDevice
 * Entry: 00282c04
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::getInputDevice(dice::ref2::io::InputDeviceFlags) const */

undefined4 __thiscall
dice::ref2::io::DX8InputDeviceManager::getInputDevice
          (DX8InputDeviceManager *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack0000001c;
  DX8InputDeviceManager *local_20 [8];
  
  uStack0000001c = param_2;
  __ZNKSt14__tree_deleterISt4pairIKN4dice4ref22io16InputDeviceFlagsEmESt20__base_value_compareIS4_mSt4lessIS4_EESaIS6_EE4findIS4_EENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 8,&stack0x0000001c);
  if (local_20[0] == this + 0xc) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar1;
}


