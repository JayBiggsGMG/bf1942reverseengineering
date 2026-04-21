/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addIndexBlock
 * Entry: 0024f640
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addIndexBlock(dice::ref2::rend::IDX8IndexBlockImpl*) */

void __thiscall
dice::ref2::rend::DX8BlockCluster::addIndexBlock(DX8BlockCluster *this,IDX8IndexBlockImpl *param_1)

{
  IDX8IndexBlockImpl *pIStack0000001c;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x48,&stack0x0000001c,local_10);
  return;
}


