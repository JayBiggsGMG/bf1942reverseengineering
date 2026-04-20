/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addNumBytesGlobalStaticVertexBufferAllocated
 * Entry: 0024e384
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addNumBytesGlobalStaticVertexBufferAllocated(unsigned int) */

void __thiscall
dice::ref2::rend::DX8BlockCluster::addNumBytesGlobalStaticVertexBufferAllocated
          (DX8BlockCluster *this,uint param_1)

{
  *(uint *)(this + 0xa8) = *(int *)(this + 0xa8) + param_1;
  return;
}


