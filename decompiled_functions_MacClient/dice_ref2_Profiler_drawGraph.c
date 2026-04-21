/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::drawGraph
 * Entry: 003a49d8
 * Naming: semantic
 */


/* dice::ref2::Profiler::drawGraph() */

void dice::ref2::Profiler::drawGraph(void)

{
  int iVar1;
  
  iVar1 = DAT_00a5e3f0;
  if (DAT_00a5e3e8 != 0) {
    for (; iVar1 != 0xa5e3ec; iVar1 = *(int *)(iVar1 + 4)) {
      (**(code **)(**(int **)(iVar1 + 8) + 0x28))();
    }
  }
  return;
}


