/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addNumBytesGlobalStaticIndexBufferAllocated
 * Entry: 0024e394
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addNumBytesGlobalStaticIndexBufferAllocated(unsigned int) */

void __thiscall
dice::ref2::rend::DX8BlockCluster::addNumBytesGlobalStaticIndexBufferAllocated
          (DX8BlockCluster *this,uint param_1)

{
  *(uint *)(this + 0xac) = *(int *)(this + 0xac) + param_1;
  return;
}


