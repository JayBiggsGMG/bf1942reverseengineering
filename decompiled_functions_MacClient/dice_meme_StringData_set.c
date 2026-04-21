/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::set
 * Entry: 00511658
 * Naming: semantic
 */


/* dice::meme::StringData::set(dice::meme::System&, char const*) */

undefined8 __thiscall dice::meme::StringData::set(StringData *this,System *param_1,char *param_2)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 8));
  uVar1 = Memory::stringDuplicate(param_2);
  *(undefined4 *)(this + 8) = uVar1;
  return 1;
}


