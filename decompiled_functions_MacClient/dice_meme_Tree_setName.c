/*
 * Program: Battlefield 1942
 * Function: dice::meme::Tree::setName
 * Entry: 005319fc
 * Naming: semantic
 */


/* dice::meme::Tree::setName(char const*) */

undefined8 __thiscall dice::meme::Tree::setName(Tree *this,char *param_1)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 8));
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return 1;
}


