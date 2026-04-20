/*
 * Program: Battlefield 1942
 * Function: operator.new[]
 * Entry: 003a1930
 * Naming: semantic
 */


/* operator new[](unsigned long) */

void * operator_new__(ulong param_1)

{
  int *piVar1;
  ulonglong uVar2;
  char cVar4;
  void *pvVar3;
  
  cVar4 = MacIsMainThread();
  if ((cVar4 != '\0') &&
     (uVar2 = (ulonglong)dice::ref2::memoryChunksSz, piVar1 = dice::ref2::memoryChunks, uVar2 != 0))
  {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      if (param_1 <= (uint)((undefined4 *)*piVar1)[2]) {
        piVar1 = *(int **)*piVar1;
        pvVar3 = (void *)(**(code **)(*piVar1 + 0xc))(piVar1,param_1);
        return pvVar3;
      }
      piVar1 = piVar1 + 1;
    }
  }
  _g_memAllocatedCnt = _g_memAllocatedCnt + 1;
  _g_memAllocated = _g_memAllocated + param_1;
  pvVar3 = (void *)dice::ref2::Malloc::malloc(param_1);
  return pvVar3;
}


