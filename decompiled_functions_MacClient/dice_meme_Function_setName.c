/*
 * Program: Battlefield 1942
 * Function: dice::meme::Function::setName
 * Entry: 00515c1c
 * Naming: semantic
 */


/* dice::meme::Function::setName(char const*) */

undefined8 __thiscall dice::meme::Function::setName(Function *this,char *param_1)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 4));
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return 1;
}


