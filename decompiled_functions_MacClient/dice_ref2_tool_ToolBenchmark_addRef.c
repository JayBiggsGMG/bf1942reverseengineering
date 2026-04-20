/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::addRef
 * Entry: 00839738
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::addRef() */

longlong __thiscall dice::ref2::tool::ToolBenchmark::addRef(ToolBenchmark *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


