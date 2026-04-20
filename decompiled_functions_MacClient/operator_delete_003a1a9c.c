/*
 * Program: Battlefield 1942
 * Function: operator.delete[]
 * Entry: 003a1a9c
 * Naming: semantic
 */


/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != (void *)0x0) {
    cVar1 = MacIsMainThread();
    if ((cVar1 != '\0') && (dice::ref2::memoryChunksSz != 0)) {
      iVar3 = 0;
      for (uVar2 = 0; uVar2 < dice::ref2::memoryChunksSz; uVar2 = uVar2 + 1) {
        cVar1 = dice::ref2::MemoryPool::tryFree
                          ((MemoryPool *)**(undefined4 **)(dice::ref2::memoryChunks + iVar3),param_1
                          );
        if (cVar1 != '\0') {
          return;
        }
        iVar3 = iVar3 + 4;
      }
    }
    dice::ref2::Malloc::free(param_1);
  }
  return;
}


