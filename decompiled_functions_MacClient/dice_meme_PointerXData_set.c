/*
 * Program: Battlefield 1942
 * Function: dice::meme::PointerXData::set
 * Entry: 00510e64
 * Naming: semantic
 */


/* dice::meme::PointerXData::set(dice::meme::System&, char const*) */

void __thiscall dice::meme::PointerXData::set(PointerXData *this,System *param_1,char *param_2)

{
  Memory::stringToFloat(param_2);
  (**(code **)(*(int *)this + 0x4c))(this,param_1);
  return;
}


