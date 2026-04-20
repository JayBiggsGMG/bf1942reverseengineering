/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::character
 * Entry: 00511744
 * Naming: semantic
 */


/* dice::meme::StringData::character(dice::meme::System&, int) */

undefined1 __thiscall
dice::meme::StringData::character(StringData *this,System *param_1,int param_2)

{
  if (*(int *)(this + 8) != 0) {
    return *(undefined1 *)(*(int *)(this + 8) + param_2);
  }
  return 0;
}


