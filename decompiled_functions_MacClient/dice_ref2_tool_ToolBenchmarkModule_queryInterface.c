/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmarkModule::queryInterface
 * Entry: 00839698
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmarkModule::queryInterface(unsigned int) const */

ToolBenchmarkModule * __thiscall
dice::ref2::tool::ToolBenchmarkModule::queryInterface(ToolBenchmarkModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ToolBenchmarkModule *)0x0;
  }
  return this;
}


