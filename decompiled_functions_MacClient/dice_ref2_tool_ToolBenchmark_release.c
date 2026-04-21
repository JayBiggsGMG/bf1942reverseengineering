/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::release
 * Entry: 00839588
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::release() */

longlong __thiscall dice::ref2::tool::ToolBenchmark::release(ToolBenchmark *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ToolBenchmark *)0x0)) {
    ~ToolBenchmark(this);
    operator_delete(this);
  }
  return lVar1;
}


