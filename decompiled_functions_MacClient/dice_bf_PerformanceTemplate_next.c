/*
 * Program: Battlefield 1942
 * Function: dice::bf::PerformanceTemplate::next
 * Entry: 003d2798
 * Naming: semantic
 */


/* dice::bf::PerformanceTemplate::next() */

undefined4 __thiscall dice::bf::PerformanceTemplate::next(PerformanceTemplate *this)

{
  undefined4 uVar1;
  PerformanceTemplate *pPVar2;
  
  pPVar2 = *(PerformanceTemplate **)(this + 4);
  if (pPVar2 == this + 0xc) {
    return 0;
  }
  uVar1 = *(undefined4 *)(pPVar2 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(pPVar2 + 4);
  return uVar1;
}


