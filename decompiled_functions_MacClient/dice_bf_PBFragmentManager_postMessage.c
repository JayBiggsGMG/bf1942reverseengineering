/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentManager::postMessage
 * Entry: 00418f9c
 * Naming: semantic
 */


/* dice::bf::PBFragmentManager::postMessage(unsigned char const*, unsigned int) */

undefined8 __thiscall
dice::bf::PBFragmentManager::postMessage(PBFragmentManager *this,uchar *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [4];
  PBFragmentManager *local_2c;
  void *local_28 [2];
  uint local_20;
  undefined4 local_1c;
  
  if (param_2 < 0x801) {
    (**(code **)(*game + 8))(game,0x1d4c1);
    if (*(uint *)this < 0x40) {
      local_28[0] = operator_new__(param_2);
      local_1c = 0;
      local_20 = param_2;
      _memcpy(local_28[0],param_1,param_2);
      local_2c = this + 4;
      std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::insert
                (auStack_30,this,&local_2c,local_28);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


