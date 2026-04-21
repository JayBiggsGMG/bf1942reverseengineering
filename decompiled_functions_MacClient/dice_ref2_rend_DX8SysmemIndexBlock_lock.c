/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::lock
 * Entry: 00253348
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::lock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::lock
          (DX8SysmemIndexBlock *this,void **param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  char cVar2;
  
  if (this[0x20] == (DX8SysmemIndexBlock)0x0) {
    uVar1 = 0;
  }
  else {
    cVar2 = DX8BlockManager::isClusterInProcess(*(DX8BlockManager **)(this + 0x34));
    if (cVar2 == '\0') {
      uVar1 = (**(code **)(*(int *)this + 0x54))(this,param_1,param_2,param_3);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


