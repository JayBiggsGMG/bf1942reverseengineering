/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::setNetUpdateDelta
 * Entry: 00849fac
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::setNetUpdateDelta(dice::ref2::io::BitStream&, unsigned short,
   dice::ref2::io::BaseLineData&, float, __bool8, __bool8) */

void dice::ref2::io::NetworkManager::setNetUpdateDelta
               (undefined8 param_1_00,int *param_1,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_4);
  (**(code **)(*param_1 + 0x50))(param_1_00,param_1,param_3,uVar1,param_5,param_6,param_7,param_8);
  return;
}


