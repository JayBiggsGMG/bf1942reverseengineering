/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::character
 * Entry: 00511d80
 * Naming: semantic
 */


/* dice::meme::WstringData::character(dice::meme::System&, int) */

undefined4 __thiscall
dice::meme::WstringData::character(WstringData *this,System *param_1,int param_2)

{
  if (*(int *)(this + 8) != 0) {
    return *(undefined4 *)(*(int *)(this + 8) + param_2 * 4);
  }
  return 0;
}


