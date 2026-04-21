/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::setName
 * Entry: 00524d20
 * Naming: semantic
 */


/* dice::meme::Style::setName(char const*) */

undefined8 __thiscall dice::meme::Style::setName(Style *this,char *param_1)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 8));
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return 1;
}


