/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::set
 * Entry: 0050e614
 * Naming: semantic
 */


/* dice::meme::FloatData::set(dice::meme::System&, char const*) */

void __thiscall dice::meme::FloatData::set(FloatData *this,System *param_1,char *param_2)

{
  Memory::stringToFloat(param_2);
  (**(code **)(*(int *)this + 0x4c))(this,param_1);
  return;
}


