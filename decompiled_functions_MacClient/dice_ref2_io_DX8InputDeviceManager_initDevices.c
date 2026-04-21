/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::initDevices
 * Entry: 002829e4
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::initDevices(unsigned int*) */

bool __thiscall
dice::ref2::io::DX8InputDeviceManager::initDevices(DX8InputDeviceManager *this,uint *param_1)

{
  uint uVar1;
  MouseDevice *this_00;
  char cVar3;
  KeyboardDevice *this_01;
  GameControllerDevice *pGVar2;
  uint uVar4;
  pair apStack_30 [8];
  pair apStack_28 [8];
  pair apStack_20 [8];
  pair apStack_18 [24];
  
  uVar4 = 0;
  if (((*param_1 & 1) != 0) && (this_00 = operator_new(0x6c), this_00 != (MouseDevice *)0x0)) {
    MouseDevice::MouseDevice(this_00);
    cVar3 = (**(code **)(*(int *)this_00 + 0x58))(this_00);
    if (cVar3 != '\0') {
      std::
      __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
      ::insert_one(apStack_30);
      uVar4 = 1;
    }
  }
  if (((*param_1 & 2) != 0) && (this_01 = operator_new(0x218), this_01 != (KeyboardDevice *)0x0)) {
    KeyboardDevice::KeyboardDevice(this_01);
    cVar3 = (**(code **)(*(int *)this_01 + 0x34))(this_01);
    if (cVar3 != '\0') {
      std::
      __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
      ::insert_one(apStack_28);
      uVar4 = uVar4 | 2;
    }
  }
  if (((*param_1 & 4) != 0) && (pGVar2 = operator_new(0xb4), pGVar2 != (GameControllerDevice *)0x0))
  {
    GameControllerDevice::GameControllerDevice(pGVar2);
    cVar3 = (**(code **)(*(int *)pGVar2 + 0x60))(pGVar2,0);
    if (cVar3 != '\0') {
      std::
      __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
      ::insert_one(apStack_20);
      uVar4 = uVar4 | 4;
    }
  }
  if (((*param_1 & 8) != 0) && (pGVar2 = operator_new(0xb4), pGVar2 != (GameControllerDevice *)0x0))
  {
    GameControllerDevice::GameControllerDevice(pGVar2);
    cVar3 = (**(code **)(*(int *)pGVar2 + 0x60))(pGVar2,1);
    if (cVar3 != '\0') {
      std::
      __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
      ::insert_one(apStack_18);
      uVar4 = uVar4 | 8;
    }
  }
  *(uint *)(this + 0x14) = uVar4;
  uVar1 = *param_1;
  if (uVar4 != uVar1) {
    *param_1 = uVar4;
  }
  return uVar4 == uVar1;
}


