/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::removeVertexBlock
 * Entry: 0024f678
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::removeVertexBlock(dice::ref2::rend::IDX8VertexBlockImpl*) */

void __thiscall
dice::ref2::rend::DX8BlockCluster::removeVertexBlock
          (DX8BlockCluster *this,IDX8VertexBlockImpl *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_20;
  
  piVar1 = *(int **)(this + 0x3c);
  piVar2 = piVar1 + *(int *)(this + 0x40);
  do {
    if (piVar1 == piVar2) {
LAB_0024f6d4:
      if ((*(int *)(this + 0x40) == 0) && (*(int *)(this + 0x4c) == 0)) {
        DX8BlockManager::removeCluster(*(DX8BlockManager **)(this + 8),(IDX8BlockClusterImpl *)this)
        ;
      }
      return;
    }
    if ((IDX8VertexBlockImpl *)*piVar1 == param_1) {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                ((longlong)(int)this + 0x3c,piVar1,local_20);
      goto LAB_0024f6d4;
    }
    piVar1 = piVar1 + 1;
  } while( true );
}


