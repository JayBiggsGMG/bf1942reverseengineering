/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringTeamData::set
 * Entry: 006024d4
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringTeamData::set(dice::meme::System&, char const*) */

undefined8 __thiscall
dice::meme::BfPlayerInfoStringTeamData::set
          (BfPlayerInfoStringTeamData *this,System *param_1,char *param_2)

{
  undefined4 uVar1;
  
  Memory::stringDelete((char **)(this + 0x14));
  uVar1 = Memory::stringDuplicate(param_2);
  *(undefined4 *)(this + 0x14) = uVar1;
  return 1;
}


