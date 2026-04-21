/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::removeVertexBlock
 * Entry: 00242ef4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::removeVertexBlock(dice::ref2::rend::IDX8VertexBlockImpl*)
    */

void __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::removeVertexBlock
          (PCDX8VertexBlockMapper *this,IDX8VertexBlockImpl *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint local_20;
  
  if (param_1 != (IDX8VertexBlockImpl *)0x0) {
    piVar3 = *(int **)(this + 0x2c);
    piVar1 = piVar3 + *(int *)(this + 0x30);
    for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
      if ((IDX8VertexBlockImpl *)*piVar3 == param_1) {
        local_20 = (uint)local_20._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                  ((longlong)(int)this + 0x2c,piVar3,local_20);
        iVar2 = (**(code **)(*(int *)param_1 + 0x50))(param_1);
        *(int *)(this + 0x38) = *(int *)(this + 0x38) - iVar2;
        (**(code **)(**(int **)(this + 0x14) + 0x44))(*(int **)(this + 0x14),param_1);
        return;
      }
    }
  }
  return;
}


