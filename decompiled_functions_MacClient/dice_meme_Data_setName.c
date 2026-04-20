/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::setName
 * Entry: 0050cf3c
 * Naming: semantic
 */


/* dice::meme::Data::setName(char const*) */

undefined8 __thiscall dice::meme::Data::setName(Data *this,char *param_1)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 4));
  uVar1 = Memory::stringDuplicate(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return 1;
}


