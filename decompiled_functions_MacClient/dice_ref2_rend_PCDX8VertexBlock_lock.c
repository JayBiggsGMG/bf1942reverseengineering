/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::lock
 * Entry: 00242104
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::lock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlock::lock
          (PCDX8VertexBlock *this,void **param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  int *piVar2;
  char cVar4;
  void *pvVar3;
  
  if (this[0x34] == (PCDX8VertexBlock)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(this + 0x38) + 0x34))();
    cVar4 = (**(code **)(*piVar2 + 0x70))();
    if (cVar4 == '\0') {
      cVar4 = DX8BlockManager::isEngineFormatCompatible
                        (*(DX8BlockManager **)(this + 0x40),*(uint *)(this + 0x28));
      if (cVar4 == '\0') {
        if (*(int *)(this + 0x44) == 0) {
          pvVar3 = operator_new__(*(ulong *)(this + 0x18));
          *(void **)(this + 0x44) = pvVar3;
          *param_1 = pvVar3;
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


