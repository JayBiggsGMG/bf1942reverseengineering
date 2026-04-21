/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::set
 * Entry: 00601fd8
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::set(dice::meme::System&, char const*) */

undefined8 __thiscall
dice::meme::BfPlayerInfoStringData::set(BfPlayerInfoStringData *this,System *param_1,char *param_2)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 0x14));
  uVar1 = Memory::stringDuplicate(param_2);
  *(undefined4 *)(this + 0x14) = uVar1;
  return 1;
}


