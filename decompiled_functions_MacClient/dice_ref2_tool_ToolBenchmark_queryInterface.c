/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::queryInterface
 * Entry: 008395e0
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::queryInterface(unsigned int) const */

ToolBenchmark * __thiscall
dice::ref2::tool::ToolBenchmark::queryInterface(ToolBenchmark *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xcf856)) && (param_1 != 0xcf857)) {
    this = (ToolBenchmark *)0x0;
  }
  return this;
}


