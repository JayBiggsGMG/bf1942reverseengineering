/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::queryInterface
 * Entry: 008d11c0
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::queryInterface(unsigned int) const */

ToolDebugSensing * __thiscall
dice::bf::ai::ToolDebugSensing::queryInterface(ToolDebugSensing *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xcf856)) {
    this = (ToolDebugSensing *)0x0;
  }
  return this;
}


