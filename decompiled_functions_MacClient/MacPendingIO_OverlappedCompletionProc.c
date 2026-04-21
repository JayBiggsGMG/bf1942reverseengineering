/*
 * Program: Battlefield 1942
 * Function: MacPendingIO::OverlappedCompletionProc
 * Entry: 000243d8
 * Naming: semantic
 */


/* MacPendingIO::OverlappedCompletionProc(ParamBlockRec*) */

void MacPendingIO::OverlappedCompletionProc(ParamBlockRec *param_1)

{
  if ((*(short *)(param_1 + 0x10) == -0x27) && (*(int *)(param_1 + 0x28) != 0)) {
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  **(undefined2 **)(param_1 + 0x60) = *(undefined2 *)(param_1 + 0x10);
  if ((*(int *)(param_1 + 100) == 0) && (*(int *)(*(int *)(param_1 + 0x60) + 0x10) != 0)) {
    _SetEvent();
  }
  return;
}


