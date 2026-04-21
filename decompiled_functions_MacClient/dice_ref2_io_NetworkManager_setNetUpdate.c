/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::setNetUpdate
 * Entry: 00849964
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::setNetUpdate(dice::ref2::io::BitStream&, unsigned short, float,
   __bool8, __bool8) */

void dice::ref2::io::NetworkManager::setNetUpdate
               (undefined8 param_1_00,int *param_1,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_4);
  (**(code **)(*param_1 + 0x38))(param_1_00,param_1,param_3,uVar1,param_5,param_6,param_7);
  return;
}


