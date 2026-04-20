/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::set
 * Entry: 005119d4
 * Naming: semantic
 */


/* dice::meme::StringRefData::set(dice::meme::System&, float) */

void __thiscall dice::meme::StringRefData::set(StringRefData *this,System *param_1,float param_2)

{
  char acStack_30 [48];
  
  Memory::floatToString((Memory *)this,param_2,7,acStack_30);
  (**(code **)(*(int *)this + 0x44))(this,param_1,acStack_30);
  return;
}


