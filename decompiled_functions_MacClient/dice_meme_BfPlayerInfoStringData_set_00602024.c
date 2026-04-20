/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::set
 * Entry: 00602024
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::set(dice::meme::System&, float) */

undefined8 __thiscall
dice::meme::BfPlayerInfoStringData::set(BfPlayerInfoStringData *this,System *param_1,float param_2)

{
  char acStack_30 [48];
  
  Memory::floatToString((Memory *)this,param_2,7,acStack_30);
  (**(code **)(*(int *)this + 0x44))(this,param_1,acStack_30);
  return 1;
}


