/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::unlock
 * Entry: 002421f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::unlock(__bool8) */

bool __thiscall dice::ref2::rend::PCDX8VertexBlock::unlock(PCDX8VertexBlock *this,char param_2)

{
  char cVar1;
  
  if (*(int *)(this + 0x44) != 0) {
    if ((*(int *)(this + 0x4c) == 0) &&
       (cVar1 = (**(code **)(**(int **)(this + 0x38) + 0x18))(), cVar1 == '\0')) {
      return false;
    }
    DX8BlockManager::copyVerticesEngineToNative(*(IVertexBlock **)(this + 0x40));
  }
  if ((*(uint *)(this + 0x30) & 1) != 0) {
    this[0x34] = (PCDX8VertexBlock)0x0;
  }
  if (param_2 != '\0') {
    (**(code **)(*(int *)this + 0x5c))(this);
  }
  cVar1 = (**(code **)(*(int *)this + 0x6c))(this);
  if (cVar1 != '\0') {
    this[0xc] = (PCDX8VertexBlock)0x1;
  }
  return cVar1 != '\0';
}


