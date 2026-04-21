/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolRefData::set
 * Entry: 0050cb50
 * Naming: semantic
 */


/* dice::meme::BoolRefData::set(dice::meme::System&, char const*) */

undefined8 __thiscall dice::meme::BoolRefData::set(BoolRefData *this,System *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = Memory::stringCompareNcs(param_2,"true");
  if ((iVar1 == 0) || (iVar1 = Memory::stringCompare(param_2,"1"), iVar1 == 0)) {
    **(undefined1 **)(this + 8) = 1;
  }
  else {
    **(undefined1 **)(this + 8) = 0;
  }
  return 1;
}


