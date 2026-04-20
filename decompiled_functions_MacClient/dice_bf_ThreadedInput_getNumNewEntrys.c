/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::getNumNewEntrys
 * Entry: 003be818
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::getNumNewEntrys(float&) */

longlong dice::bf::ThreadedInput::getNumNewEntrys(float *param_1)

{
  update((ThreadedInput *)param_1);
  return (ulonglong)(uint)param_1[3] - (ulonglong)(uint)param_1[4];
}


