/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::set
 * Entry: 0050ee94
 * Naming: semantic
 */


/* dice::meme::IntData::set(dice::meme::System&, char const*) */

void __thiscall dice::meme::IntData::set(IntData *this,System *param_1,char *param_2)

{
  Memory::stringToFloat(param_2);
  (**(code **)(*(int *)this + 0x4c))(this,param_1);
  return;
}


