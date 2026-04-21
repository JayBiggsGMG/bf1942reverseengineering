/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerYData::set
 * Entry: 005111dc
 * Naming: semantic
 */


/* dice::meme::PointerYData::set(dice::meme::System&, char const*) */

void __thiscall dice::meme::PointerYData::set(PointerYData *this,System *param_1,char *param_2)

{
  Memory::stringToFloat(param_2);
  (**(code **)(*(int *)this + 0x4c))(this,param_1);
  return;
}


