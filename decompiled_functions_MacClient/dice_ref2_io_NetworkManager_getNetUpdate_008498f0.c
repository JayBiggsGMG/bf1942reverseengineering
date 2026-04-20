/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::getNetUpdate
 * Entry: 008498f0
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::getNetUpdate(dice::ref2::io::BitStream&, unsigned short,
   dice::ref2::io::NetworkableStateMask*, int, __bool8) */

void __thiscall
dice::ref2::io::NetworkManager::getNetUpdate
          (NetworkManager *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x2c))(this,param_3);
  (**(code **)(*(int *)this + 0x34))(this,param_2,uVar1,param_4,param_5,param_6);
  return;
}


