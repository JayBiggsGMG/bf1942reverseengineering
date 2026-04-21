/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::getBaseLine
 * Entry: 00849c10
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::getBaseLine(dice::ref2::io::BaseLineData&, unsigned short) */

void __thiscall
dice::ref2::io::NetworkManager::getBaseLine
          (NetworkManager *this,BaseLineData *param_1,ushort param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x2c))(this,param_2);
  (**(code **)(*(int *)this + 0x44))(this,param_1,uVar1);
  return;
}


