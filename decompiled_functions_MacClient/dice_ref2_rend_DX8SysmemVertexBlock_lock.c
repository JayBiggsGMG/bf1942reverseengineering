/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::lock
 * Entry: 00253af8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::lock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::lock
          (DX8SysmemVertexBlock *this,void **param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  char cVar3;
  void *pvVar2;
  
  if (this[0x34] == (DX8SysmemVertexBlock)0x0) {
    uVar1 = 0;
  }
  else {
    cVar3 = DX8BlockManager::isClusterInProcess(*(DX8BlockManager **)(this + 0x3c));
    if (cVar3 == '\0') {
      cVar3 = DX8BlockManager::isEngineFormatCompatible
                        (*(DX8BlockManager **)(this + 0x3c),*(uint *)(this + 0x28));
      if (cVar3 == '\0') {
        if (*(int *)(this + 0x40) == 0) {
          pvVar2 = operator_new__(*(ulong *)(this + 0x18));
          *(void **)(this + 0x40) = pvVar2;
          *param_1 = pvVar2;
        }
        uVar1 = 1;
      }
      else {
        uVar1 = (**(code **)(*(int *)this + 0x68))(this,param_1,param_2,param_3);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


