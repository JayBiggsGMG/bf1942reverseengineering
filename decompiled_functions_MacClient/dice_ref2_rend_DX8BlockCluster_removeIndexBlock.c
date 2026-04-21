/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::removeIndexBlock
 * Entry: 0024f70c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::removeIndexBlock(dice::ref2::rend::IDX8IndexBlockImpl*) */

void __thiscall
dice::ref2::rend::DX8BlockCluster::removeIndexBlock
          (DX8BlockCluster *this,IDX8IndexBlockImpl *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_20;
  
  piVar1 = *(int **)(this + 0x48);
  piVar2 = piVar1 + *(int *)(this + 0x4c);
  do {
    if (piVar1 == piVar2) {
LAB_0024f768:
      if ((*(int *)(this + 0x40) == 0) && (*(int *)(this + 0x4c) == 0)) {
        DX8BlockManager::removeCluster(*(DX8BlockManager **)(this + 8),(IDX8BlockClusterImpl *)this)
        ;
      }
      return;
    }
    if ((IDX8IndexBlockImpl *)*piVar1 == param_1) {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                ((longlong)(int)this + 0x48,piVar1,local_20);
      goto LAB_0024f768;
    }
    piVar1 = piVar1 + 1;
  } while( true );
}


