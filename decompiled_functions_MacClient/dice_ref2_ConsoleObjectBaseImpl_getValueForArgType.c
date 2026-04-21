/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjectBaseImpl::getValueForArgType
 * Entry: 00801c6c
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(std::string) */

int __thiscall
dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(undefined8 param_1,string *param_2)

{
  uint uVar1;
  
  uVar1 = std::string::compare(param_2,"std::string");
  return (int)(-uVar1 | uVar1) >> 0x1f;
}


