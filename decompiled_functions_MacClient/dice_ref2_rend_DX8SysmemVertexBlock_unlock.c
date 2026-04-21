/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::unlock
 * Entry: 00253bc8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::unlock(__bool8) */

void __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::unlock(DX8SysmemVertexBlock *this,char param_2)

{
  if (*(int *)(this + 0x40) != 0) {
    if (*(int *)(this + 0x44) == 0) {
      (**(code **)(**(int **)(this + 0x38) + 0x18))();
    }
    DX8BlockManager::copyVerticesEngineToNative(*(IVertexBlock **)(this + 0x3c));
  }
  if (param_2 != '\0') {
    (**(code **)(*(int *)this + 0x5c))(this);
  }
  (**(code **)(*(int *)this + 0x6c))(this);
  this[0xc] = (DX8SysmemVertexBlock)0x1;
  return;
}


