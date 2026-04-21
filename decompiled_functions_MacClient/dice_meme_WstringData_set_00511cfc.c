/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::set
 * Entry: 00511cfc
 * Naming: semantic
 */


/* dice::meme::WstringData::set(dice::meme::System&, float) */

undefined8 __thiscall dice::meme::WstringData::set(WstringData *this,System *param_1,float param_2)

{
  char acStack_30 [48];
  
  Memory::floatToString((Memory *)this,param_2,7,acStack_30);
  (**(code **)(*(int *)this + 0x44))(this,param_1,acStack_30);
  return 1;
}


