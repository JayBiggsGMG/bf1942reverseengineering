/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::set
 * Entry: 0050c860
 * Naming: semantic
 */


/* dice::meme::BoolData::set(dice::meme::System&, char const*) */

undefined8 __thiscall dice::meme::BoolData::set(BoolData *this,System *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = Memory::stringCompareNcs(param_2,"true");
  if ((iVar1 == 0) || (iVar1 = Memory::stringCompare(param_2,"1"), iVar1 == 0)) {
    this[8] = (BoolData)0x1;
  }
  else {
    this[8] = (BoolData)0x0;
  }
  return 1;
}


